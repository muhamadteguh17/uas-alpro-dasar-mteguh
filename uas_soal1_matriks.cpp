#include <stdio.h>

int main() {
    int baris, kolom, i, j;
    int matriks[5][5];
    int total = 0, maks;
    float rata;

    printf("=== APLIKASI ANALISIS NILAI MATRIK / ARRAY (CLI) ===\n\n");

    // Validasi input jumlah baris (1-5)
    do {
        printf("Masukkan jumlah baris (1-5): ");
        if (scanf("%d", &baris) != 1) {
            while (getchar() != '\n'); // Bersihkan buffer jika input bukan angka
            baris = 0;
        }
        if (baris < 1 || baris > 5) {
            printf("Error: Jumlah baris harus antara 1 sampai 5!\n");
        }
    } while (baris < 1 || baris > 5);

    // Validasi input jumlah kolom (1-5)
    do {
        printf("Masukkan jumlah kolom (1-5): ");
        if (scanf("%d", &kolom) != 1) {
            while (getchar() != '\n');
            kolom = 0;
        }
        if (kolom < 1 || kolom > 5) {
            printf("Error: Jumlah kolom harus antara 1 sampai 5!\n");
        }
    } while (kolom < 1 || kolom > 5);

    printf("\n");
    // Input elemen matriks 2D
    for (i = 0; i < baris; i++) {
        for (j = 0; j < kolom; j++) {
            printf("Input elemen [%d][%d]: ", i, j);
            while (scanf("%d", &matriks[i][j]) != 1) {
                while (getchar() != '\n');
                printf("Error: Masukkan angka bulat! Input elemen [%d][%d]: ", i, j);
            }
            total += matriks[i][j];
            if (i == 0 && j == 0) {
                maks = matriks[i][j];
            } else if (matriks[i][j] > maks) {
                maks = matriks[i][j];
            }
        }
    }

    rata = (float)total / (baris * kolom);

    // Tampilkan matriks
    printf("\nMatriks yang diinput:\n");
    for (i = 0; i < baris; i++) {
        for (j = 0; j < kolom; j++) {
            printf("%d\t", matriks[i][j]);
        }
        printf("\n");
    }

    printf("\nTotal = %d | Rata-rata = %.2f | Nilai Maksimum = %d\n", total, rata, maks);
    return 0;
}