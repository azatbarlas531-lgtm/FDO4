#ifndef YAPILAR_H
#define YAPILAR_H

// Paket Yapýsý (Hash Tablosu & Zincirleme için)
typedef struct Paket {
    int paketId;
    char icerik[50];
    struct Paket* next; 
} Paket;

// Graf Yapýsý (Komþuluk Listesi için)
typedef struct Durak {
    int sehirId;
    struct Durak* next;
} Durak;

typedef struct Sehir {
    int id;
    Durak* komsular;
} Sehir;

// Fonksiyon Prototipleri
int hashFonksiyonu(int id);
void paketEkle(Paket* tablo[], int id, char* icerik);
void grafKenarEkle(Sehir sehirler[], int kaynak, int hedef);
void BFS(Sehir sehirler[], int baslangicId, int toplamSehir);

#endif
