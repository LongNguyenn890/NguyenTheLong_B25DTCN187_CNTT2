#include <stdio.h>

#define MAX 100

// 1. Khoi tao mang
void initArray(int arr[], int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);

    for (int i = 0; i < *n; i++) {
        printf("Nhap arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
    printf("==> Khoi tao mang thanh cong!\n");
}

// 2. Hien thi mang
void displayArray(int arr[], int n) {
    if (n == 0) {
        printf("Mang dang rong!\n");
        return;
    }
    printf("Danh sach phan tu: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// 3. Chen phan tu
void insertValue(int arr[], int *n) {
    int value, pos;

    printf("Nhap gia tri can chen: ");
    scanf("%d", &value);
    printf("Nhap vi tri muon chen (0 -> %d): ", *n);
    scanf("%d", &pos);

    if (pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = *n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = value;
    (*n)++;

    printf("==> Chen thanh cong!\n");
}

// 4. Xoa phan tu theo vi tri
void deleteValue(int arr[], int *n) {
    int pos;
    printf("Nhap vi tri muon xoa (0 -> %d): ", *n - 1);
    scanf("%d", &pos);

    if (pos < 0 || pos >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = pos; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*n)--;

    printf("==> Xoa thanh cong!\n");
}

// 5. Cap nhat gia tri
void updateValue(int arr[], int n) {
    int pos, newValue;

    printf("Nhap vi tri muon cap nhat (0 -> %d): ", n - 1);
    scanf("%d", &pos);

    if (pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    printf("Nhap gia tri moi: ");
    scanf("%d", &newValue);

    arr[pos] = newValue;
    printf("==> Cap nhat thanh cong!\n");
}

// ==================== MAIN =====================
int main() {
    int arr[MAX];
    int n = 0;
    int choice;

    do {
        printf("\n+---- Chuong trinh quan ly danh sach so nguyen ----+\n");
        printf("|                       MENU                       |\n");
        printf("+--------------------------------------------------+\n");
        printf("| 1. Khoi tao mang ban dau                         |\n");
        printf("| 2. Hien thi danh sach phan tu                    |\n");
        printf("| 3. Chen them 1 so vao vi tri nhap vao            |\n");
        printf("| 4. Xoa theo vi tri                               |\n");
        printf("| 5. Cap nhat gia tri theo vi tri                  |\n");
        printf("| 6. Thoat chuong trinh                            |\n");
        printf("+--------------------------------------------------+\n");
        printf("->> Moi ban nhap chuc nang: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: 
				initArray(arr, &n); 
				break;
            case 2: 
				displayArray(arr, n); 
				break;
            case 3: 
				insertValue(arr, &n); 
				break;
            case 4: 
				deleteValue(arr, &n); 
				break;
            case 5: 
				updateValue(arr, n); 
				break;
            case 6:
                printf("Thoat chuong trinh!\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 6);

    return 0;
}

