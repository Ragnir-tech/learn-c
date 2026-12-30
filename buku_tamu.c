#include <stdio.h>

int main(void) {
    char nama[30];
    int umur = 0;
    // PROGRAM INTERAKTIF MEMINTA USSER MEMASUKKAN NAMA  NOTE(KARENA NAMA MEMAKAI TIPE DATA CHAR TIDAK PERLU & KARENA CHAR ADALAH POINTER LANGSUNG)
    printf("Masukkan nama: ");
    scanf("%s", nama);
    // PROGRAM INTERAKTIG MEMINTA USER MEMASUKKAN UMUR
    printf("Masukkan umur: ");
    scanf("%d", &umur);
    // MEMBUAT FILE DIDALAM PROGRAM C BERNAMA tammu.txt  MENGGUNAKAN FUNGSI FILE MODE APPEND
    FILE *file_tulis = fopen("tamu.txt", "a");
    // BIASAKAN SELALU MEMERIKSA FILE PAKE IF STATMEN APAKAH FILE TERSEBUT SUCKSES DI BUAT
    if (file_tulis == NULL) {
        printf("File gagal dibuka untuk ditulis.\n");
        return 1;
    }
    // fprintf INI ADALAH CARA UNTUK MENULIS ISI KEDALAM FILE TERSEBUT
    fprintf(file_tulis, "Nama: %s\n", nama); // MENAMPILKAN VALUE DARI VARIABLE nama KEDALAM file_tulis SESUAI DENGAN INPUT DARI USER
    fprintf(file_tulis, "Umur: %d\n", umur); // MENAMPILKAN VALUE DARI VARIABLE umur KEDALAM file_tulis SESUAI DENGAN INPUT DARI USER
    fclose(file_tulis); // JANGAN LUPA JUGA SELALU TUTUP FILE AGAR TIDAK BOCOR (LEAK) MENGGUNAKAN FUNGSI fclose()

    printf("Data disimpan ke file tamu.txt"); // Sebagai pemberitahu kalo program di atas berhasil bekerja
    //MEMBUAT FUNGSI UNTUK MEMBACA file_tulis.txt
    char text[100]; // MEMBUAT VARIABLE BARU BERNAMA text FUNGSINYA UNTUK MEMBACA file tamu.txt
    FILE *file_baca = fopen("tamu.txt", "r"); // GUNAKAN MODE r YANG ANRTINYA READ UNTUK MEMBACA
    if (file_baca == NULL) {
        printf("File gagal dibukan untuk dibaca");
        return 1;
    }

    printf("\n===ISI FILE==\n");
    while (fgets(text, sizeof(text), file_baca) != NULL) { // SELAMA fgets=membaca text sizeof ukuran text[100] file_baca tidak samadengan NULL artinya selama membaca text menyesuaikan ukuran dari text[100] ke file baca yang menunjuk ke tamu.txt !=NULL artinya baca selagi isi file itu tidak NULL ( kosong ) dan berhenti jika NULL printf ini untuk menampilkan isi file tamu.txt ke terminal %s arti strig dan tampilkan dari variable text
        printf("%s", text);
    }
    fclose(file_baca); // jangan lupa fclose file agar tidak bocor
    return 0; // ret 0 artinya program berhasil berjalan menghasillkan retun 0
}
