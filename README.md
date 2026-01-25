This project has been created as part of the 42 curriculum by hergul.

## Açıklama

**Fractol**, güzel fraktal görüntülerini render eden bir grafik uygulamasıdır ve özellikle **Mandelbrot Kümesi** ile **Julia Kümeleri**ne odaklanır. Proje C dilinde yazılmış olup minilibx grafik kütüphanesi kullanarak, kullanıcılara bu ünlü fraktalları gerçek zamanlı olarak keşfetme ve görselleştirme imkanı sağlar.

Uygulama, her piksel için iterasyon sayısını hesaplayarak komplex düzlemde noktaların fraktal kümesine ait olup olmadığını belirleyerek yüksek kaliteli fraktal görselleştirmeleri oluşturur. Kullanıcılar klavye ve fare kontrolleri aracılığıyla yakınlaştırma, kaydırma ve görüntü parametrelerini ayarlayarak görselleştirmeyle etkileşim kurabilir.

### Hedefler
- Fraktal kümeleri hesaplamak için matematiksel algoritmalar uygulamak
- Fraktalları keşfetmek için etkileşimli bir grafik arayüzü oluşturmak
- Düzgün gerçek zamanlı görselleştirme için performansı optimize etmek
- Navigasyon ve manipülasyon için sezgisel kullanıcı kontrolleri sağlamak

## Kurulum ve Çalıştırma

### Derleme

Projeyi derlemek için şu komutu çalıştırın:

```bash
make
```

Bu komut tüm kaynak dosyaları derler ve bunları minilibx kütüphanesiyle bağlayarak `fractol` adında bir çalıştırılabilir dosya oluşturur.

Baştan başlayarak yeniden derlemek için:

```bash
make re
```

Nesne dosyalarını temizlemek için:

```bash
make clean
```

Nesne dosyalarını ve çalıştırılabilir dosyayı silmek için:

```bash
make fclean
```

### Çalıştırma

Program, render edilecek fraktali seçmek için komut satırı parametrelerini kabul eder:

#### Mandelbrot Kümesi
```bash
./fractol mandelbrot
```

#### Julia Kümesi
```bash
./fractol julia <reel> <sanal>
```

Burada `<reel>` ve `<sanal>`, komplex düzlemde koordinatları temsil eden ondalık sayılardır. Örnek:

```bash
./fractol julia -0.7 0.27015
./fractol julia 0.285 0.01
```

### Kontroller

Uygulama çalışır durumda iken:

- **ESC**: Pencereyi kapat ve programdan çık
- **Ok Tuşları**: Görünümü kaydır (sol, sağ, yukarı, aşağı)
- **+ / -**: Yakınlaştır ve uzaklaştır
- **Fare Tekerleği**: Alternatif yakınlaştırma kontrolü (yakınlaştırmak için yukarı kaydır, uzaklaştırmak için aşağı kaydır)

## Kaynaklar

### Fraktal Matematiği
- [Mandelbrot Kümesi - Wikipedia](https://en.wikipedia.org/wiki/Mandelbrot_set) - Mandelbrot kümesinin matematiksel özellikleri ve görselleştirilmesine ilişkin kapsamlı genel bakış
- [Julia Kümesi - Wikipedia](https://en.wikipedia.org/wiki/Julia_set) - Julia kümeleri hakkında detaylar ve Mandelbrot kümesiyle olan ilişkileri
- [Fraktallardaki Komplex Sayılar](https://en.wikipedia.org/wiki/Complex_number) - Fraktal hesaplamalarında kullanılan komplex sayı matematiğine giriş

### Grafik ve Görselleştirme
- [minilibx Belgeleri](https://github.com/42Paris/minilibx-linux) - Pencere yönetimi ve piksel render edilmesi için kullanılan grafik kütüphanesi
- [Fraktal Görselleştirme Teknikleri](https://en.wikipedia.org/wiki/Fractal_dimension) - Verimli fraktal görselleştirme tekniklerine genel bakış

### Yapay Zeka Kullanımı

**Yapay zeka** bu proje için aşağıdaki alanlarda kullanılmıştır:

- **Kod Yapısı & Mimarisi**: Projeyi modüler bileşenlere (başlatma, render, olay işleme, yardımcı programlar) bölmeyle ilgili rehberlik
- **Algoritma İmplementasyonu**: Mandelbrot ve Julia küme hesaplama algoritmalarının uygulanmasında yardım
- **Olay İşleme**: Fraktal navigasyonu için etkileşimli klavye ve fare olay sisteminin tasarlanmasında destek
- **Hata Ayıklama & Optimizasyon**: Performans darboğazlarını belirleme ve piksel hesaplama döngülerini optimize etmede yardım
- **Kod Kalitesi**: Kod okunabilirliği, hata işleme ve bellek yönetimini iyileştirme önerileri

---

**Durum**: Mandelbrot ve Julia kümelerini keşfetmek için etkileşimli kontrollere sahip işlevsel fraktal renderer.
