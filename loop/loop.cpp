//
// Created by Admin on 31/10/2025.
//
#include <stdio.h>
#include <stdlib.h>
int main() {
    //BAITONG HOP
    // int array[10];
    // int choice;
    // int total=0;
    // while (1) {
    //     printf("**************MENU**************\n");
    //     printf("1. Nhap gia tri cac phan tu\n");
    //     printf("2. In ra gia tri cac phan tu\n");
    //     printf("3. Tinh tong cac phan tu chan trong mang\n");
    //     printf("4. Tinh tich cac phan tu co chi so le\n");
    //     printf("5. In ra phan tu le chia het cho 3\n");
    //     printf("6. Thoat \n");
    //     printf("Vui long chon: \n");
    //     scanf("%d", &choice);
    //
    //     switch (choice) {
    //         case 1:
    //             printf("Ban vua chon 1.");
    //             for (int i = 0; i < sizeof(array)/sizeof(int); i++) {
    //                 printf("array[%d]: ", i);
    //                 scanf("%d", &array[i]);
    //             }
    //             break;
    //         case 2:
    //             printf("Ban vua chon 2.");
    //             for (int i = 0; i < sizeof(array)/sizeof(int); i++) {
    //                 printf("array[%d]: %d\n", i, array[i]);
    //             }
    //             break;
    //         case 3:
    //             printf("Ban vua chon 3.");
    //             for (int i = 0; i < sizeof(array)/sizeof(int); i++) {
    //                 if (array[i] %2== 0) {
    //                     total += array[i];
    //                 }
    //             }
    //             printf("total: %d\n", total);
    //             break;
    //         case 4:
    //             total = 1;
    //             printf("Ban vua chon 4.");
    //             for (int i = 0; i < sizeof(array)/sizeof(int); i++) {
    //                 if (i %2 != 0) {
    //                     total *= array[i];
    //                 }
    //             }
    //             printf("total: %d\n", total);
    //             break;
    //         case 5:
    //             printf("Ban vua chon 5.");
    //             for (int i = 0; i < sizeof(array)/sizeof(int); i++) {
    //                 if (array[i] % 3 == 0) {
    //                     printf("array[%d]: %d\n", i, array[i]);
    //                 }
    //             }
    //             break;
    //         case 6:
    //             printf("Ban vua chon 6.(Thoat)");
    //             exit(0);
    //         default:
    //             printf("Vui long nhap lai");
    //             break;
    //
    //
    //
    //     }
    // }

    //bai10
    // int n;
    // printf("Enter length of arr: ");
    // scanf("%d", &n);
    //
    // int arr[n];
    //
    // for (int i = 0; i < n; i++) {
    //     printf("Enter arr[%d]: ", i);
    //     scanf("%d", &arr[i]);
    // }
    //
    //
    // for (int i = 0; i < n; i++) {
    //     int prime = 1;
    //
    //     if (arr[i] <= 1) {
    //         prime = 0;
    //     } else {
    //         for (int j = 2; j <= arr[i] / 2; j++) {
    //             if (arr[i] % j == 0) {
    //                 prime = 0;
    //                 break;
    //             }
    //         }
    //     }
    //
    //     if (prime == 1) {
    //         printf("arr[%d] = %d la so nguyen to\n", i, arr[i]);
    //     } else {
    //         printf("arr[%d] = %d khong phai so nguyen to\n", i, arr[i]);
    //     }
    // }
    //bai7
    // int lenght;
    // printf("Enter the length of the array: ");
    // scanf("%d", &lenght);
    // int arr[lenght];
    //  for (int i = 0; i < lenght; i++){
    //     while (1) {
    //         printf("Nhap gia tri: ");
    //         scanf("%d", &arr[i]);
    //         if (arr[i] %2!= 0) {
    //             // printf("Yeu cau nhap lai \n");
    //             break;
    //
    //         }else {
    //             printf("Gia tri vua nhap khong hop le");
    //         }
    //     }
    // }
    // for (int i = 0; i < lenght; i++) {
    //     printf("arr[%d] = %d\n", i, arr[i]);
    // }
    //Bai6
    // int a[5] = {1, 2, 3, 4, 5};
    // int i;
    //
    //
    // for(i = 0; i < 5; i++) {
    //     if(a[i] % 2 == 0)
    //         a[i] += 3;
    //     else
    //         a[i] += 2;
    // }
    //
    // printf("Mang sau khi thay doi: [");
    // for(i = 0; i < 5; i++) {
    //     printf("%d", a[i]);
    //     if(i < 4) printf(", ");
    // }
    // printf("]\n");
    // //bai5
    // int a[5] = {4, 8, 1, 9, 3};
    // int i;
    // int max = a[0], min = a[0];
    //
    //
    // for(i = 1; i < 5; i++) {
    //     if(a[i] > max)
    //         max = a[i];
    //     if(a[i] < min)
    //         min = a[i];
    // }
    //
    // printf("Phan tu lon nhat: %d\n", max);
    // printf("Phan tu nho nhat: %d\n", min);
    //

    //bai4
    // int n, i;
    //
    //
    // printf("Nhap so phan tu cua mang: ");
    // scanf("%d", &n);
    //
    // int a[n];
    //
    //
    // for(i = 0; i < n; i++) {
    //     printf("Nhap phan tu thu %d: ", i + 1);
    //     scanf("%d", &a[i]);
    //bai3
    int n, i;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];


    for(i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }


    return 0;
}