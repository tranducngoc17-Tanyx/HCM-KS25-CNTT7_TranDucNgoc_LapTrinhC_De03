#include <stdio.h>
#include <string.h>
#define MAX 50

struct DauSach {
	int maSach;
	char tenSach[50];
	int soLuong;
	float giaBan;
};


void hienthiMenu() {
	printf("==== QUAN LY DAU SACH =====\n");
	printf("1. Them dau sach\n");
	printf("2. Hien thi danh sach dau sach\n");
	printf("3. Cap nhat dau sach theo ma\n");
	printf("4. Xoa dau sach theo ma\n");
	printf("5. Tim dau sach theo ten\n");
	printf("6.Thong ke kho hang\n");
	printf("0. Thoat\n");
	
	printf("Chon chuc nang: ");
}


int timViTriMa(struct DauSach ds[], int n, int ma) {
	int i;
	for(i = 0; i < n; i++) {
		if(ds[i].maSach == ma) {
			return i;
		}
	}
	return -1;
}

void xoaXuongDong(char s[]) {
	int len = strlen(s);
	if (len > 0 && s[len -1] == '\n') {
		s[len - 1] = '\0';
	}
}

void nhapChuoiDauCach(char s[], int kichthuoc) {
	int c;
	while ((c = getchar()) != '\n' && c != EOF) {
		
	}
	fgets(s, kichthuoc, stdin);
	xoaXuongDong(s);
}

float nhapGiaBanHL() {
	float gia;
	printf("Nhap gia ban: ");
	scanf("%f", &gia);
	while (gia <= 0) {
		printf("Gia ban khong hop le (>0). Nhap lai: ");
		scanf("%f", &gia);
	}
	return gia;
}

int nhapSoLuongHL() {
	int sl;
	printf("Nhap so luong: ");
	scanf("%d", &sl);
	while (sl < 0) {
		printf("So luong khong hop le (>=0). Nhap lai: ");
		scanf("%d", &sl);
	}
	return sl;	
}



int themDauSach(struct DauSach ds[], int n) {
	if (n >= MAX) {
		printf("Danh sach da day\n");
		return n;
	}
	
	int ma;
	printf("Nhap ma dau sach: ");
	scanf("%d", &ma);
	
	if (timViTriMa(ds, n, ma) != -1) {
		printf("Ma dau danh sach da ton tai\n");
		return n;
	}
	
	struct DauSach sachMoi;
	sachMoi.maSach = ma;
	
	printf("Nhap ten dau sach: ");
	nhapChuoiDauCach(sachMoi.tenSach, 50);
	
	sachMoi.soLuong = nhapSoLuongHL();
	sachMoi.giaBan = nhapGiaBanHL();
	
	ds[n] = sachMoi;
	n++;
	printf("Them dau sach thanh cong\n");
	return n;
	
}

void hienthiDanhSach(struct DauSach ds[], int n) {
	if (n == 0) {
		printf("Danh sach rong\n");
		return;
	}
	
	printf("%-8s %-30s %-10s %-12s %-12s\n", "Ma", "Ten dau sach", "So luong", "Gia ban", "Thanh tien");
	for (int i = 0; i < n; i++) {
		float thanhTien = ds[i].soLuong * ds[i].giaBan;
		printf("%-8d %-30s %-10d %-12f %-12f\n", ds[i].maSach, ds[i].tenSach, ds[i].soLuong, ds[i].giaBan, thanhTien);
	}
}





int main(void) {
	struct DauSach ds[MAX];
	int n = 0;
	int choice;
	
	do {
		hienthiMenu();
		scanf("%d", &choice);
		
		switch(choice) {
			case 1:
				n = themDauSach(ds, n);
				break;
				
			case 2:
				hienthiDanhSach(ds, n);
				break;
				
			case 0:
				printf("Tam biet!");
				break;	
				
			default:
				printf("Lua chon khong hop le\n");
		}
	} while(choice != 0);
	
	return 0;
}
