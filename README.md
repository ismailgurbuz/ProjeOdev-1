# Hayatta Kalma Simülatörü

Bu proje, hayatta kalma temalı bir C dilinde yazılmış bir simülasyon oyunudur. Oyuncu, doğal felaketlerden ve diğer tehlikelerden hayatta kalmaya çalışırken, sağlığını, enerjisini ve envanterini yönetir. Oyun, rastgele olaylar ve oyuncunun kararlarıyla şekillenir.

## Başlangıç

Bu oyun, terminal veya komut satırında çalıştırılabilen bir C programıdır. Oyuncu, çeşitli komutlar ile hayatta kalma sürecini yönetir. Program, oyuncunun sağlığı, enerjisi, yemek stoğu gibi bilgileri takip eder ve bunlar üzerinden oyun akışını belirler.

### Gereksinimler

- **Dil**: C
- **Kütüphaneler**: `stdio.h`, `stdlib.h`, `time.h`
- **Platform**: Terminal veya komut satırı

### Kurulum ve Çalıştırma

1. Proje dosyasını bir dizine indirip, `hayatta_kalma.c` olarak kaydedin.
2. Terminal veya komut satırında aşağıdaki komutu çalıştırarak C dosyasını derleyin:

    ```bash
    gcc hayatta_kalma.c -o hayatta_kalma
    ```

3. Programı çalıştırmak için:

    ```bash
    ./hayatta_kalma
    ```

## Oyun Açıklaması

Oyuncu, sağlığını, enerjisini ve yemek stoklarını yöneterek hayatta kalmaya çalışır. Sığınak arayarak, avlanarak ve dinlenerek kaynaklarını artırabilir. Ayrıca, tehlike dalgalarına karşı hayatta kalma şansı da vardır.

### Temel Özellikler

- **Sağlık**: Oyuncunun hayatta kalma durumunu gösterir. Sağlık sıfıra düştüğünde oyun biter.
- **Enerji**: Oyuncunun yapabileceği aktiviteler için gereken enerji miktarını gösterir. Enerji sıfırlandığında bazı aksiyonlar gerçekleştirilemez.
- **Yemek**: Oyuncunun hayatta kalabilmesi için gereken yemek miktarını gösterir.
- **Sığınak**: Oyuncunun güvenli bir sığınağa sahip olup olmadığını gösterir. Sığınak, tehlikelerden korunmak için önemlidir.

## Oyun Komutları

Oyuncu aşağıdaki komutlarla oyunu oynayabilir:

- **[A/a] Avlan**: Avlanarak yemek bulmaya çalışırsınız. Enerji harcar ve başarılı olursanız yemek kazanırsınız.
- **[S/s] Sığınak Ara**: Sığınak aramak için enerji harcar. Başarıyla bulursanız sığınakta güvenlik sağlarsınız.
- **[R/r] Dinlen**: Dinlenerek enerji ve sağlık kazanırsınız. Yalnızca sınırlı sayıda yapılabilir.
- **[F/f] Tehlike Dalgası**: Tehlike dalgalarından kaçmaya çalışırsınız. Eğer sığınak varsa şansınız artar, yoksa sağlık kaybı yaşarsınız.
- **[P/p] Şifreli Geçiş**: Kilitli bir kapıyı şifre girerek açarsınız. Doğru şifreyi girdiğinizde ekstra yemek kazanırsınız.
- **[E/e] Envanter**: Şu anda sahip olduğunuz yemek miktarını ve sığınak durumunu gösterir.
- **[X/x] Çıkış**: Oyundan çıkmanızı sağlar.

## Oyun Akışı

Oyun başladığında, oyuncuya mevcut durumu gösteren bir ekran sunulur. Oyuncu ardından bir komut girerek oyunu yönetir. Örneğin, yemek bulmak için avlanabilir, sığınak arayabilir veya dinlenebilir. Herhangi bir aksiyon, oyuncunun sağlığını, enerjisini ve envanterini etkiler.

Tehlike dalgaları ve diğer rastgele olaylar, oyuncunun hayatta kalma şansını etkileyebilir. Sağlık sıfıra düştüğünde oyun biter ve "Sağlığınız tükendi!" mesajı görüntülenir.

## Oyun Sonu

Eğer oyuncunun sağlığı sıfıra düşerse, oyun sona erer. Oyun bittiğinde, oyuncuya kaybedilen sağlık ve ne kadar hayatta kaldığıyla ilgili bilgiler sunulur.

## Ekstra Özellikler

- **Rastgele olaylar**: Avlanma ve sığınak bulma gibi aktiviteler, şansa dayalıdır ve her oyun deneyimi farklı olabilir.
- **Enerji ve sağlık yönetimi**: Oyuncu enerjisini ve sağlığını dengeli bir şekilde yönetmelidir.
- **Şifreli geçişler**: Gizli alanlara geçiş için şifreli bölümler bulunur. Doğru şifreyi giren oyuncu ekstra ödüller kazanır.

## Lisans

Bu proje, MIT Lisansı altında lisanslanmıştır. Daha fazla bilgi için `LICENSE` dosyasına bakabilirsiniz.
