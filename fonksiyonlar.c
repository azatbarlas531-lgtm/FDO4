#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "yapilar.h"

#define TABLE_SIZE 10

// Tip A: Mod Alma
int hashFonksiyonu(int id) {
    return id % TABLE_SIZE;
}

// Zincirleme (Chaining) Ekleme
void paketEkle(Paket* tablo[], int id, char* icerik) {
    int index = hashFonksiyonu(id);
    Paket* yeni = (Paket*)malloc(sizeof(Paket));
    yeni->paketId = id;
    strcpy(yeni->icerik, icerik);
    
    yeni->next = tablo[index];
    tablo[index] = yeni;
    
    // Rapor için adres yazdýrýyoruz
    printf("Eklendi: ID %d -> Adres: %p\n", id, (void*)yeni);
}

// Graf Baðlantýsý Oluþturma
void grafKenarEkle(Sehir sehirler[], int kaynak, int hedef) {
    Durak* yeni = (Durak*)malloc(sizeof(Durak));
    yeni->sehirId = hedef;
    yeni->next = sehirler[kaynak].komsular;
    sehirler[kaynak].komsular = yeni;
}

// BFS Gezgin
void BFS(Sehir sehirler[], int baslangicId, int toplamSehir) {
    int ziyaretEdildi[10] = {0}; // Örnek 10 þehir için
    int kuyruk[10], bas = 0, son = 0;

    ziyaretEdildi[baslangicId] = 1;
    kuyruk[son++] = baslangicId;

    printf("\nBFS Rota Gezintisi: ");
    while(bas < son) {
        int suanki = kuyruk[bas++];
        printf("%d ", suanki);

        Durak* temp = sehirler[suanki].komsular;
        while(temp) {
            if(!ziyaretEdildi[temp->sehirId]) {
                ziyaretEdildi[temp->sehirId] = 1;
                kuyruk[son++] = temp->sehirId;
            }
            temp = temp->next;
        }
    }
    printf("\n");
}
