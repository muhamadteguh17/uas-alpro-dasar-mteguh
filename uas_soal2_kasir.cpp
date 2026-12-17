#include <stdio.h>
#include <string.h>

#define MAX_ITEM 50

int main() {
    char namaItem[MAX_ITEM][50];
    int qty[MAX_ITEM];
    int harga[MAX_ITEM];
    int subtotal[MAX_ITEM];
    int jumlahItem = 0;
    int pilihan, i, totalBayar = 0, bayar, kembalian;

    do {
        printf("\n=== SISTEM KASIR SEDERHANA (TERMINAL) ===\n");
        printf("1. Tambah Item (Nama, Harga, Qty)\n");
        printf("2. Tampilkan Daftar Belanja & Total\n");
        printf("3. Proses Pembayaran & Cetak Struk\n");
        printf("4. Keluar\n");
        printf("Pilih menu [1-4]: ");
        if (scanf("%d", &pilihan) != 1) {
            while (getchar() != '\n');
            pilihan = 0;
        }

        switch (pilihan) {
            case 1:
                if (jumlahItem >= MAX_ITEM) {
                    printf("Keranjang penuh! Maksimal %d item.\n", MAX_ITEM);
                } else {
                    getchar(); // Bersihkan newline
                    printf("Nama Item : ");
                    fgets(namaItem[jumlahItem], sizeof(namaItem[jumlahItem]), stdin);
                    namaItem[jumlahItem][strcspn(namaItem[jumlahItem], "\n")] = '\0';

                    printf("Harga (Rp): ");
                    scanf("%d", &harga[jumlahItem]);

                    printf("Qty       : ");
                    scanf("%d", &qty[jumlahItem]);

                    if (harga[jumlahItem] < 0 || qty[jumlahItem] <= 0) {
                        printf("Error: Harga tidak boleh negatif dan Qty harus > 0!\n");
                    } else {
                        subtotal[jumlahItem] = harga[jumlahItem] * qty[jumlahItem];
                        jumlahItem++;
                        printf("Item berhasil ditambahkan!\n");
                    }
                }
                break;

            case 2:
                if (jumlahItem == 0) {
                    printf("\nDaftar belanja masih kosong.\n");
                } else {
                    totalBayar = 0;
                    printf("\nNo  | %-20s | Qty | %-10s | %-10s\n", "Item", "Harga", "Subtotal");
                    printf("--------------------------------------------------------------\n");
                    for (i = 0; i < jumlahItem; i++) {
                        printf("%-3d | %-20s | %-3d | Rp%-8d | Rp%-8d\n",
                               i + 1, namaItem[i], qty[i], harga[i], subtotal[i]);
                        totalBayar += subtotal[i];
                    }
                    printf("--------------------------------------------------------------\n");
                    printf("Total Bayar: Rp%d\n", totalBayar);
                }
                break;

            case 3:
                if (jumlahItem == 0) {
                    printf("\nBelum ada item untuk dibayar.\n");
                } else {
                    totalBayar = 0;
                    for (i = 0; i < jumlahItem; i++) {
                        totalBayar += subtotal[i];
                    }
                    printf("\nTotal Bayar: Rp%d\n", totalBayar);
                    printf("Uang Dibayar (Rp): ");
                    scanf("%d", &bayar);

                    if (bayar < totalBayar) {
                        printf("Error: Uang kurang Rp%d!\n", totalBayar - bayar);
                    } else {
                        kembalian = bayar - totalBayar;
                        printf("\n=========== STRUK PEMBELIAN ===========\n");
                        for (i = 0; i < jumlahItem; i++) {
                            printf("%d. %s (%dx @ Rp%d) = Rp%d\n",
                                   i + 1, namaItem[i], qty[i], harga[i], subtotal[i]);
                        }
                        printf("---------------------------------------\n");
                        printf("Total Bayar : Rp%d\n", totalBayar);
                        printf("Tunai       : Rp%d\n", bayar);
                        printf("Kembalian   : Rp%d\n", kembalian);
                        printf("===== Terima Kasih Telah Berbelanja ===\n");
                        jumlahItem = 0; // Reset keranjang setelah transaksi
                    }
                }
                break;

            case 4:
                printf("Terima kasih, program selesai.\n");
                break;

            default:
                printf("Pilihan tidak valid! Silakan pilih 1-4.\n");
        }
    } while (pilihan != 4);

    return 0;
}