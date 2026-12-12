#include <stdio.h>
#include <string.h>

int main() {
    char sifre[100];
    int buyuk_harf = 0;
    int kucuk_harf = 0;
    int rakam = 0;
    int ozel_karakter = 0;
    int puan = 0;

    printf("Sifre guclu mu kontrol araci\n");
    printf("Bir sifre girin (bosluksuz): ");
    scanf("%99s", sifre);

    int uzunluk = strlen(sifre);

    // Sifredeki her karakteri tek tek gez
    for (int i = 0; i < uzunluk; i++) {
        char c = sifre[i];

        if (c >= 'A' && c <= 'Z') {
            buyuk_harf = 1;
        } else if (c >= 'a' && c <= 'z') {
            kucuk_harf = 1;
        } else if (c >= '0' && c <= '9') {
            rakam = 1;
        } else {
            // Harf ve rakam disindaki karakterleri ozel karakter say
            ozel_karakter = 1;
        }
    }

    // Puanlama mantigi
    if (uzunluk >= 8) {
        puan++;
    }
    if (uzunluk >= 12) {
        puan++;
    }
    if (buyuk_harf) {
        puan++;
    }
    if (kucuk_harf) {
        puan++;
    }
    if (rakam) {
        puan++;
    }
    if (ozel_karakter) {
        puan++;
    }

    printf("\n--- Analiz Sonucu ---\n");
    printf("Uzunluk: %d\n", uzunluk);
    printf("Buyuk harf var mi: %s\n", buyuk_harf ? "Evet" : "Hayir");
    printf("Kucuk harf var mi: %s\n", kucuk_harf ? "Evet" : "Hayir");
    printf("Rakam var mi: %s\n", rakam ? "Evet" : "Hayir");
    printf("Ozel karakter var mi: %s\n", ozel_karakter ? "Evet" : "Hayir");

    printf("Genel Durum: ");
    if (puan <= 2) {
        printf("Zayif\n");
    } else if (puan <= 4) {
        printf("Orta\n");
    } else {
        printf("Guclu\n");
    }

    return 0;
}