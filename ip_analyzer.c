#include <stdio.h>

int main() {
    int o1, o2, o3, o4;

    printf("IPv4 Adres Analiz Araci\n");
    printf("IP adresini girin (ornek: 192.168.1.10): ");

    // 4 sayiyi noktalariyla birlikte okur, 4 tane tam sayi okunamazsa uyarir
    if (scanf("%d.%d.%d.%d", &o1, &o2, &o3, &o4) != 4) {
        printf("Hatali format! Ornek: 192.168.1.10 seklinde girin.\n");
        return 1;
    }

    // Her oktetin 0-255 araliginda olup olmadigini kontrol et
    if (o1 < 0 || o1 > 255 || o2 < 0 || o2 > 255 ||
        o3 < 0 || o3 > 255 || o4 < 0 || o4 > 255) {
        printf("Gecersiz IP! Her bolum 0 ile 255 arasinda olmalidir.\n");
        return 1;
    }

    printf("\nGirilen IP: %d.%d.%d.%d\n", o1, o2, o3, o4);

    // Standart sinif ve varsayilan maske kontrolu (ilk oktete gore)
    if (o1 == 127) {
        printf("Tur: Loopback (Kendi makinen / localhost)\n");
    } else if (o1 >= 1 && o1 <= 126) {
        printf("Sinif: A Sinifi\n");
        printf("Varsayilan Maske: 255.0.0.0\n");
    } else if (o1 >= 128 && o1 <= 191) {
        printf("Sinif: B Sinifi\n");
        printf("Varsayilan Maske: 255.255.0.0\n");
    } else if (o1 >= 192 && o1 <= 223) {
        printf("Sinif: C Sinifi\n");
        printf("Varsayilan Maske: 255.255.255.0\n");
    } else {
        printf("Sinif: D / E veya Ozel Blok\n");
    }

    // Private (Yerel ag) IP araliklari (RFC 1918)
    if (o1 == 10 ||
        (o1 == 172 && o2 >= 16 && o2 <= 31) ||
        (o1 == 192 && o2 == 168)) {
        printf("Erisim Turu: Private IP (Yerel ag ici)\n");
    } else if (o1 == 127) {
        printf("Erisim Turu: Loopback\n");
    } else {
        printf("Erisim Turu: Public IP (Genel / Internete acik aralik)\n");
    }

    return 0;
}