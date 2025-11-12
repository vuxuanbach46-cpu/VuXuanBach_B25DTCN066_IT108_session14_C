#include <stdio.h>

int arr[100];
int n = 0;

void input();
void output();
void themPhanTu();
void suaPhanTu();
void xoaPhanTu();
void sapXep();
void timKiem();

int main() {
    int choice;
    do {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap so phan tu va gia tri cac phan tu\n");
        printf("2. In ra gia tri cac phan tu\n");
        printf("3. Them mot phan tu\n");
        printf("4. Sua mot phan tu\n");
        printf("5. Xoa mot phan tu\n");
        printf("6. Sap xep cac phan tu\n");
        printf("7. Tim kiem phan tu\n");
        printf("8. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: input(); break;
            case 2: output(); break;
            case 3: themPhanTu(); break;
            case 4: suaPhanTu(); break;
            case 5: xoaPhanTu(); break;
            case 6: sapXep(); break;
            case 7: timKiem(); break;
            case 8: printf("Thoat chuong trinh.\n"); break;
            default: printf("Lua chon khong hop le!\n");
        }
    } while(choice != 8);

    return 0;
}

void input() {
    printf("Nhap so luong phan tu (<=100): ");
    scanf("%d", &n);
    if(n < 0 || n > 100) {
        printf("So luong khong hop le!\n");
        n = 0;
        return;
    }
    for(int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
}

void output() {
    if(n == 0) {
        printf("Mang rong!\n");
        return;
    }
    for(int i = 0; i < n; i++) {
        printf("arr[%d] = %d\n", i, arr[i]);
    }
}

void themPhanTu() {
    if(n >= 100) {
        printf("Mang da day!\n");
        return;
    }
    int pos, value;
    printf("Nhap vi tri muon them (0-%d): ", n);
    scanf("%d", &pos);
    if(pos < 0 || pos > n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    printf("Nhap gia tri can them: ");
    scanf("%d", &value);
    for(int i = n; i > pos; i--) {
        arr[i] = arr[i-1];
    }
    arr[pos] = value;
    n++;
    printf("Them thanh cong!\n");
}

void suaPhanTu() {
    if(n == 0) {
        printf("Mang rong!\n");
        return;
    }
    int pos, value;
    printf("Nhap vi tri muon sua (0-%d): ", n-1);
    scanf("%d", &pos);
    if(pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    printf("Nhap gia tri moi: ");
    scanf("%d", &value);
    arr[pos] = value;
    printf("Sua thanh cong!\n");
}

void xoaPhanTu() {
    if(n == 0) {
        printf("Mang rong!\n");
        return;
    }
    int pos;
    printf("Nhap vi tri muon xoa (0-%d): ", n-1);
    scanf("%d", &pos);
    if(pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for(int i = pos; i < n-1; i++) {
        arr[i] = arr[i+1];
    }
    n--;
    printf("Xoa thanh cong!\n");
}

void sapXep() {
    if(n == 0) {
        printf("Mang rong!\n");
        return;
    }
    int choice;
    printf("1. Tang dan\n2. Giam dan\nNhap lua chon: ");
    scanf("%d", &choice);

    for(int i = 0; i < n-1; i++) {
        for(int j = i+1; j < n; j++) {
            if((choice == 1 && arr[i] > arr[j]) || (choice == 2 && arr[i] < arr[j])) {
                int tmp = arr[i];
                arr[i] = arr[j];
                arr[j] = tmp;
            }
        }
    }
    printf("Sap xep thanh cong!\n");
}

void timKiem() {
    if(n == 0) {
        printf("Mang rong!\n");
        return;
    }
    int choice, x;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    printf("1. Tim tuyen tinh\n2. Tim nhi phan (mang phai da sap xep tang dan)\nNhap lua chon: ");
    scanf("%d", &choice);

    if(choice == 1) {
        int found = 0;
        for(int i = 0; i < n; i++) {
            if(arr[i] == x) {
                printf("Tim thay tai vi tri %d\n", i);
                found = 1;
            }
        }
        if(!found) printf("Khong tim thay phan tu!\n");
    } else if(choice == 2) {
        int left = 0, right = n-1, found = 0;
        while(left <= right) {
            int mid = (left + right)/2;
            if(arr[mid] == x) {
                printf("Tim thay tai vi tri %d\n", mid);
                found = 1;
                break;
            } else if(arr[mid] < x) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
        if(!found) printf("Khong tim thay phan tu!\n");
    } else {
        printf("Lua chon khong hop le!\n");
    }
}

