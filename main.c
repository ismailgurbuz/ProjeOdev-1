#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// --- GLOBAL DEĞİŞKENLER ---
int saglik = 100;
int enerji = 100;
int yemek = 0;
int siginak = 0; // 0: Yok, 1: Var

// --- FONKSİYON PROTOTİPLERİ ---
void avlan();
void siginakAra();
void dinlen();
void tehlikeDalgasi();
void sifreliGecis();
void anaEkraniGoster();

int main() {
    // CLion konsol ayarı
    setbuf(stdout, 0);

    char komut;
    srand(time(NULL));

    printf("=== HAYATTA KALMA SIMULATORU ===\n");
    printf("Komutlar: [A]vlan, [S]iginak, [R]Dinlen, [F]Tehlike, [P]Sifre, [E]nvanter, [X]Cikis\n");

    do {
        anaEkraniGoster();

        printf("Komut giriniz: ");
        scanf(" %c", &komut);

        switch (komut) {
            case 'A': case 'a': avlan(); break;
            case 'S': case 's': siginakAra(); break;
            case 'R': case 'r': dinlen(); break;
            case 'F': case 'f': tehlikeDalgasi(); break;
            case 'P': case 'p': sifreliGecis(); break;

            case 'E': case 'e':
                printf("\n|---  (ENVANTER) ---|\n");
                printf("| Yemek Sayisi : %d       |\n", yemek);
                printf("| Siginak      : %s |\n", siginak == 1 ? "VAR (Guvenli)" : "YOK (Acikta)");
                printf("|------------------------|\n");
                break;

            case 'X': case 'x': printf(">> Oyundan cikiliyor...\n"); break;
            default: printf(">> Gecersiz komut! Tekrar deneyin.\n");
        }

        if (saglik <= 0) {
            printf("\n--- SAGLIGINIZ TUKENDI! OYUN BITTI ---\n");
            break;
        }

    } while (komut != 'X' && komut != 'x');

    return 0;
}

// --- FONKSİYONLAR ---

void anaEkraniGoster() {
    printf("\n[DURUM] Saglik: %d | Enerji: %d  (Detayli canta icin 'E' bas)\n", saglik, enerji);
}

void avlan() {
    if (enerji < 15) {
        printf(">> Yetersiz Enerji! (Gereken: 15)\n");
        return;
    }
    enerji -= 15;
    printf(">> Avlanmaya ciktiniz... (Enerji -15)\n");

    if (siginak == 1 || (rand() % 100) > 50) {
        yemek++;
        printf(">> BASARILI! Yemek buldunuz. (Cantaya bakmak icin 'E')\n");
    } else {
        saglik -= 10;
        printf(">> BASARISIZ! Vahsi hayvan saldirdi (-10 Saglik)\n");
    }
}

void siginakAra() {
    if (siginak == 1) {
        printf(">> Zaten bir siginaginiz var! ('E' ile kontrol et)\n");
        return;
    }
    if (enerji >= 20) {
        enerji -= 20;
        printf(">> Siginak araniyor... (Enerji -20)\n");
        if ((rand() % 100) > 40) {
            siginak = 1;
            printf(">> HARIKA! Siginak buldunuz.\n");
        } else {
            printf(">> Uygun yer bulunamadi.\n");
        }
    } else {
        printf(">> Enerjiniz yetersiz.\n");
    }
}

void dinlen() {
    printf(">> Dinleniyorsunuz...\n");
    enerji += 20;
    saglik += 10;
    if(enerji > 100) enerji = 100;
    if(saglik > 100) saglik = 100;
    printf(">> Enerji ve Saglik yenilendi.\n");
}

// --KAÇIŞ İHTİMALİ ---
void tehlikeDalgasi() {
    printf("\n!!! TEHLIKE DALGASI BASLIYOR !!!\n");

    for (int i = 1; i <= 3; i++) {
        int sans = rand() % 100; // 0-99 arası rastgele sayı
        int baraj = 60; // Normalde kaçmak için %40 şans (100 - 60)

        // Eğer sığınak varsa barajı düşür (Şansı arttır)
        if (siginak == 1) {
            baraj = 20; // Şans %80'e çıkar (100 - 20)
            printf(">> (Siginak avantaji aktif)\n");
        }

        // Mantıksal Karşılaştırma
        if (sans > baraj) {
             printf(">> Dalga %d: BASARILI! Tehlikeden kactiniz.\n", i);
        } else {
             int hasar = 10 + (rand() % 10); // 10-19 hasar
             saglik -= hasar;
             printf(">> Dalga %d: KACAMADINIZ! Hasar aldiniz: -%d\n", i, hasar);
        }

        if(saglik <= 0) break;
    }
    printf("!!! Dalga sona erdi !!!\n");
}
// -----------------------------------------

void sifreliGecis() {
    printf("\n>> Kilitli Kapi! Sifre: 1234\n");
    int girilen = 0;
    do {
        printf("Sifreyi girin: ");
        if(scanf("%d", &girilen) != 1) {
            while(getchar() != '\n');
        }
        if (girilen != 1234) printf("Yanlis sifre!\n");
    } while (girilen != 1234);

    printf(">> Sifre Dogru! +2 Yemek eklendi.\n");
    yemek += 2;
}