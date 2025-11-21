#include <stdio.h>
#include <string.h>

typedef struct {
    char id[20];
    char name[50];
    int giaNhap;
    int giaBan;
    int soLuong;
} Product;

void nhapSanPham(Product a[], int *n, long long *revenue){
    int sl;
    printf("Nhap so luong san pham muon them: ");
    scanf("%d", &sl);
    for(int i = 0; i < sl; i++){
        Product p;
        printf("Ma: "); scanf("%s", p.id);
        printf("Ten: "); scanf("%s", p.name);
        printf("Gia nhap: "); scanf("%d", &p.giaNhap);
        printf("Gia ban: "); scanf("%d", &p.giaBan);
        printf("So luong: "); scanf("%d", &p.soLuong);

        int found = 0;
        for(int j = 0; j < *n; j++){
            if(strcmp(a[j].id, p.id) == 0){
                a[j].soLuong += p.soLuong;
                found = 1;
                break;
            }
        }

        if(!found){
            a[*n] = p;
            (*n)++;
        }

        *revenue -= (long long)p.soLuong * p.giaNhap;
    }
}

void hienThi(Product a[], int n){
    printf("\nDanh sach san pham:\n");
    for(int i = 0; i < n; i++){
        printf("%s - %s - Nhap:%d - Ban:%d - SL:%d\n",
            a[i].id, a[i].name, a[i].giaNhap, a[i].giaBan, a[i].soLuong);
    }
}

void capNhat(Product a[], int n){
    char id[20];
    printf("Nhap ma san pham can cap nhat: ");
    scanf("%s", id);

    for(int i = 0; i < n; i++){
        if(strcmp(a[i].id, id) == 0){
            printf("Ten moi: "); scanf("%s", a[i].name);
            printf("Gia nhap moi: "); scanf("%d", &a[i].giaNhap);
            printf("Gia ban moi: "); scanf("%d", &a[i].giaBan);
            printf("So luong moi: "); scanf("%d", &a[i].soLuong);
            return;
        }
    }
    printf("Khong tim thay!\n");
}

void sapXep(Product a[], int n, int tang){
    for(int i = 0; i < n - 1; i++){
        for(int j = i + 1; j < n; j++){
            if((tang && a[i].giaBan > a[j].giaBan) ||
               (!tang && a[i].giaBan < a[j].giaBan)){
                Product t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
        }
    }
}

void timKiem(Product a[], int n){
    char id[20];
    printf("Nhap ma can tim: ");
    scanf("%s", id);

    for(int i = 0; i < n; i++){
        if(strcmp(a[i].id, id) == 0){
            printf("%s - %s - Nhap:%d - Ban:%d - SL:%d\n",
                a[i].id, a[i].name, a[i].giaNhap, a[i].giaBan, a[i].soLuong);
            return;
        }
    }
    printf("Khong tim thay!\n");
}

void banHang(Product a[], int n, long long *revenue){
    char id[20];
    int sl;
    printf("Nhap ma san pham: "); scanf("%s", id);

    for(int i = 0; i < n; i++){
        if(strcmp(a[i].id, id) == 0){
            if(a[i].soLuong == 0){
                printf("Het hang!\n");
                return;
            }
            printf("Nhap so luong ban: "); scanf("%d", &sl);
            if(sl > a[i].soLuong){
                printf("Khong du hang!\n");
                return;
            }
            a[i].soLuong -= sl;
            *revenue += (long long)sl * a[i].giaBan;
            return;
        }
    }
    printf("Khong tim thay!\n");
}

int main(){
    Product a[100];
    int n = 0;
    long long revenue = 0;

    int choice;
    do{
        printf("\nMENU\n");
        printf("1. Nhap thong tin san pham\n");
        printf("2. Hien thi san pham\n");
        printf("3. Nhap them san pham\n");
        printf("4. Cap nhat san pham\n");
        printf("5. Sap xep theo gia\n");
        printf("6. Tim kiem\n");
        printf("7. Ban san pham\n");
        printf("8. Doanh thu\n");
        printf("9. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        switch(choice){
            case 1:
            case 3:
                nhapSanPham(a, &n, &revenue);
                break;
            case 2:
                hienThi(a, n);
                break;
            case 4:
                capNhat(a, n);
                break;
            case 5:
                printf("1. Tang\n2. Giam\n");
                int t; scanf("%d", &t);
                sapXep(a, n, t == 1);
                break;
            case 6:
                timKiem(a, n);
                break;
            case 7:
                banHang(a, n, &revenue);
                break;
            case 8:
                printf("Doanh thu: %lld\n", revenue);
                break;
        }
    }while(choice != 9);

    return 0;
}

