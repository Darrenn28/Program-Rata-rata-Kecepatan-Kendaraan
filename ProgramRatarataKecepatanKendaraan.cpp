#include <stdio.h>

int main() {
    int n, i;
    float jarak[100], waktu[100], totalJarak = 0, totalWaktu = 0, kecepatan;

    printf("Jumlah perjalanan: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("Jarak perjalanan ke-%d (km): ", i+1);
        scanf("%f", &jarak[i]);

        printf("Waktu perjalanan ke-%d (jam): ", i+1);
        scanf("%f", &waktu[i]);

        totalJarak += jarak[i];
        totalWaktu += waktu[i];
    }

    kecepatan = totalJarak / totalWaktu;

    printf("Kecepatan rata-rata = %.2f km/jam\n", kecepatan);

    return 0;
}