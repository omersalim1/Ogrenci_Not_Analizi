# C ile Öğrenci Not Ortalaması Hesaplama ve Tekrar Listesi

Gazi Üniversitesi bilgisayar mühendisliği bölümü için hazırlanan C uygulaması. `ogrenci.txt` dosyasındaki 3 ders notuna göre her öğrencinin ve bölümün ortalamasını hesaplar; ortalaması bölüm ortalamasının altında kalan öğrencileri `tekrar.txt` dosyasına yazar.

## Özellikler
- `ogrenci.txt` dosyasından ad, soyad ve 3 sınav notunu okuma (`fscanf` ile alan kontrolü).
- Dosya açma hataları ve boş dosya durumu için kontrol/hata mesajları.
- Bölüm ortalamasının altında kalan öğrencileri `tekrar.txt` dosyasına 3 ondalık basamakla kaydetme.
- Terminale bölüm ortalamasını yazdırma.

## Girdi Formatı (`ogrenci.txt`)
Her satırda `Ad Soyad Not1 Not2 Not3` biçiminde veri bulunur (en fazla 20 karakter ad/soyad):

```text
Dave Bowman 4.0 2.5 2.5
Guy Montag 3.0 3.5 3.5
Anakin Skywalker 2.5 2.0 1.5
Peter Parker 4.0 2.5 3.5
Lenina Crowne 3.0 2.5 2.5
```

## Derleme ve Çalıştırma

### `gcc` ile
```bash
gcc main.c -o ogrenci_tekrar
./ogrenci_tekrar
```

### CLion ile
Projeyi açıp `ogrenci_tekrar.c` ve `ogrenci.txt` dosyalarının aynı çalışma dizininde olduğundan emin olduktan sonra çalıştırabilirsin.

## Çıktı
- **Terminal:** Bölüm ortalamasını yazdırır.
- **`tekrar.txt`:** Bölüm ortalamasının altında kalan öğrencilerin adını, soyadını ve ortalamasını kaydeder.

## Notlar
- Sabit dizili sürümde maksimum kapasite `100` öğrenci ile sınırlandırılmıştır.
