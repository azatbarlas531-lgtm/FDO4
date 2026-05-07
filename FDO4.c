#include <stdio.h>
#include "yapilar.h"

int main() {
    // 1. Hash Tablosunu Sýfýrla
    Paket* hashTable[10] = {NULL};

    // 2. Graflarý (Þehirleri) Hazýrla
    Sehir sehirler[5];
    for(int i=0; i<5; i++) {
        sehirler[i].id = i;
        sehirler[i].komsular = NULL;
    }

    // Örnek Veri Giriþi (En az 5 tane yapmalýsýn)
    printf("--- Veri Girisi ve Bellek Adresleri ---\n");
    paketEkle(hashTable, 146, "Elektronik");
    paketEkle(hashTable, 256, "Gida");
    paketEkle(hashTable, 346, "Tekstil"); 
    paketEkle(hashTable, 401, "Kozmetik");
    paketEkle(hashTable, 506, "Oyuncak");

    // Þehir Baðlantýlarý (Graf)
    grafKenarEkle(sehirler, 0, 1);
    grafKenarEkle(sehirler, 0, 2);
    grafKenarEkle(sehirler, 1, 3);
    grafKenarEkle(sehirler, 2, 4);

    // BFS Çalýþtýr
    BFS(sehirler, 0, 5);

    return 0;
}
