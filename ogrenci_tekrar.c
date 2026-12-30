#include <stdio.h>

#define MAX_OGRENCI 100 // Dizide tutulacak maksimum ogrenci sayisi
#define MAX_AD_SOYAD 21 // En fazla ad soyad uzunlugu 20 harf + '\0'

/*Her ogrencinin bilgilerinin tutulacagi yapi*/
typedef struct {
    char ad[MAX_AD_SOYAD];
    char soyad[MAX_AD_SOYAD];
    double notlar[3];// 3 sinavin notlari
    double ort;// Her ogrenci icin not ortalamasi
}Ogrenci;

int main(void) {

    /*Girdi dosyasini acip dosya yoksa veya yol yalnissa hata verir*/
    FILE *girdi = fopen("ogrenci.txt", "r");
    if (girdi == NULL) {
        perror("ogrenci.txt dosyasi acilamadi");
        return 1;
    }

    Ogrenci ogrenci[MAX_OGRENCI];
    int n = 0; // okunan ogrenci sayisi
    double toplamOrt = 0; //tum ogrencilerin ortalamalari toplami

    /* Satir basina 5 alan eşleştiği sürece okuma yapan dongu*/
    while (n != MAX_OGRENCI && fscanf(girdi, "%20s %20s %lf %lf %lf",
                                        ogrenci[n].ad,
                                        ogrenci[n].soyad,
                                        &ogrenci[n].notlar[0],
                                        &ogrenci[n].notlar[1],
                                        &ogrenci[n].notlar[2]) == 5) {
        ogrenci[n].ort = (ogrenci[n].notlar[0] + ogrenci[n].notlar[1] + ogrenci[n].notlar[2]) / 3.0;
        toplamOrt += ogrenci[n].ort;
        n++;
    }
    fclose(girdi);

    /*Bos dosya kontrolu*/
    if (n == 0) {
        fprintf(stderr,"ogrenci.txt dosyasi bos\n");
        return 1;
    }

    double bolumOrt = toplamOrt / n;

    /*Cikti dosyasını uzerine yazacak (mevcut icerik sıfırlanacak sekilde) acar*/
    FILE *cikti = fopen("tekrar.txt", "w");
    if (cikti == NULL) {
        perror("tekrar.txt dosyasi acilamadi");
        return 1;
    }

    /*Ortalamanın altında kalan ogrencileri tekrar.txt dosyasina yazdiran döngü*/
    for (int i = 0; i < n; i++) {
        if (ogrenci[i].ort < bolumOrt) {
            fprintf(cikti, "%s %s %.3lf \n", ogrenci[i].ad, ogrenci[i].soyad, ogrenci[i].ort);
        }
    }
    fclose(cikti);

    /*Kodun calistigini kullaniciya bildirir*/
    printf("Islem basariyla tamamlandi, Bolum ortalamasi: %.3lf", bolumOrt);
    return 0;
}

