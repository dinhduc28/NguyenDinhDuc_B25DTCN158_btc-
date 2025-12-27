#include <iostream>
#include <vector>
#include <string>
using namespace std;

class BaseEntity {
public:
    string ma;
    string ten;
    
    virtual void hienThi() = 0;
    virtual void nhap() = 0;
    virtual ~BaseEntity() {}
};

class LopHoc : public BaseEntity {
public:
    string chuyenNganh;
    string phanLoai;
    
    void hienThi() {
        cout << ma << "\t" << ten << "\t" << chuyenNganh << "\t" << phanLoai << endl;
    }
    
    void nhap() {
        cout << "Ma lop: ";
        cin >> ma;
        cin.ignore();
        cout << "Ten lop: ";
        getline(cin, ten);
        cout << "Chuyen nganh: ";
        getline(cin, chuyenNganh);
        cout << "Phan loai (CNTT/Ngoai ngu): ";
        getline(cin, phanLoai);
    }
};

class SinhVien : public BaseEntity {
public:
    string ngaySinh;
    string email;
    string sdt;
    
    void hienThi() {
        cout << ma << "\t" << ten << "\t" << ngaySinh << "\t" << email << "\t" << sdt << endl;
    }
    
    void nhap() {
        cout << "Ma sinh vien: ";
        cin >> ma;
        cin.ignore();
        cout << "Ten sinh vien: ";
        getline(cin, ten);
        cout << "Ngay sinh: ";
        getline(cin, ngaySinh);
        cout << "Email: ";
        getline(cin, email);
        cout << "So dien thoai: ";
        getline(cin, sdt);
    }
};

class QuanLyLopHoc {
public:
    vector<LopHoc> ds;
    
    void hienThi() {
        if (ds.empty()) {
            cout << "\nDanh sach trong!\n";
            return;
        }
        cout << "\n=== DANH SACH LOP HOC ===\n";
        for (int i = 0; i < ds.size(); i++) {
            ds[i].hienThi();
        }
    }
    
    void themMoi() {
        cout << "\n=== THEM LOP HOC ===\n";
        LopHoc lop;
        lop.nhap();
        ds.push_back(lop);
        cout << "Them thanh cong!\n";
    }
    
    void xoa() {
        string ma;
        cout << "\nNhap ma lop can xoa: ";
        cin >> ma;
        
        for (int i = 0; i < ds.size(); i++) {
            if (ds[i].ma == ma) {
                ds.erase(ds.begin() + i);
                cout << "Xoa thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay!\n";
    }
    
    void capNhat() {
        string ma;
        cout << "\nNhap ma lop can cap nhat: ";
        cin >> ma;
        
        for (int i = 0; i < ds.size(); i++) {
            if (ds[i].ma == ma) {
                cout << "Nhap thong tin moi:\n";
                ds[i].nhap();
                cout << "Cap nhat thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay!\n";
    }
};

class QuanLySinhVien {
public:
    vector<SinhVien> ds;
    
    void hienThi() {
        if (ds.empty()) {
            cout << "\nDanh sach trong!\n";
            return;
        }
        cout << "\n=== DANH SACH SINH VIEN ===\n";
        for (int i = 0; i < ds.size(); i++) {
            ds[i].hienThi();
        }
    }
    
    void themMoi() {
        cout << "\n=== THEM SINH VIEN ===\n";
        SinhVien sv;
        sv.nhap();
        ds.push_back(sv);
        cout << "Them thanh cong!\n";
    }
    
    void xoa() {
        string ma;
        cout << "\nNhap ma sinh vien can xoa: ";
        cin >> ma;
        
        for (int i = 0; i < ds.size(); i++) {
            if (ds[i].ma == ma) {
                ds.erase(ds.begin() + i);
                cout << "Xoa thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay!\n";
    }
    
    void capNhat() {
        string ma;
        cout << "\nNhap ma sinh vien can cap nhat: ";
        cin >> ma;
        
        for (int i = 0; i < ds.size(); i++) {
            if (ds[i].ma == ma) {
                cout << "Nhap thong tin moi:\n";
                ds[i].nhap();
                cout << "Cap nhat thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay!\n";
    }
};

void menuLopHoc(QuanLyLopHoc &ql) {
    int chon;
    do {
        cout << "\n=== QUAN LY LOP HOC ===\n";
        cout << "1. Hien thi danh sach\n";
        cout << "2. Them moi\n";
        cout << "3. Xoa\n";
        cout << "4. Cap nhat\n";
        cout << "0. Quay lai\n";
        cout << "Chon: ";
        cin >> chon;
        
        switch(chon) {
            case 1: ql.hienThi(); break;
            case 2: ql.themMoi(); break;
            case 3: ql.xoa(); break;
            case 4: ql.capNhat(); break;
            case 0: break;
            default: cout << "Lua chon khong hop le!\n";
        }
    } while(chon != 0);
}

void menuSinhVien(QuanLySinhVien &ql) {
    int chon;
    do {
        cout << "\n=== QUAN LY SINH VIEN ===\n";
        cout << "1. Hien thi danh sach\n";
        cout << "2. Them moi\n";
        cout << "3. Xoa\n";
        cout << "4. Cap nhat\n";
        cout << "0. Quay lai\n";
        cout << "Chon: ";
        cin >> chon;
        
        switch(chon) {
            case 1: ql.hienThi(); break;
            case 2: ql.themMoi(); break;
            case 3: ql.xoa(); break;
            case 4: ql.capNhat(); break;
            case 0: break;
            default: cout << "Lua chon khong hop le!\n";
        }
    } while(chon != 0);
}

int main() {
    QuanLyLopHoc qlLop;
    QuanLySinhVien qlSV;
    
    int chon;
    do {
        cout << "\n============================\n";
        cout << "   HE THONG QUAN LY\n";
        cout << "============================\n";
        cout << "1. Quan ly Lop Hoc\n";
        cout << "2. Quan ly Sinh Vien\n";
        cout << "0. Thoat\n";
        cout << "============================\n";
        cout << "Chon: ";
        cin >> chon;
        
        switch(chon) {
            case 1: menuLopHoc(qlLop); break;
            case 2: menuSinhVien(qlSV); break;
            case 0: cout << "\nTam biet!\n"; break;
            default: cout << "Lua chon khong hop le!\n";
        }
        
    } while(chon != 0);
    
    return 0;
}
