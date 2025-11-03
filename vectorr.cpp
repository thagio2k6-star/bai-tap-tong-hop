#include <bits/stdc++.h>
using namespace std;

struct SinhVien {
    string hoten;
    string ngaysinh;
    string gioitinh;
    float dtb;
};

void nhapSV(SinhVien &sv){
    cin.ignore();
    getline(cin, sv.hoten);
    getline(cin, sv.ngaysinh);
    getline(cin, sv.gioitinh);
    cin >> sv.dtb;
}

void hienThi(vector<SinhVien> ds){
    cout << left << setw(25) << "Ho ten" 
         << setw(15) << "Ngay sinh" 
         << setw(10) << "Gioi tinh" 
         << setw(10) << "DTB" << endl;
    for(auto &x : ds)
        cout << left << setw(25) << x.hoten 
             << setw(15) << x.ngaysinh 
             << setw(10) << x.gioitinh 
             << setw(10) << x.dtb << endl;
}

void themSV(vector<SinhVien> &ds){
    SinhVien sv; nhapSV(sv);
    ds.push_back(sv);
}

void xoaSV(vector<SinhVien> &ds){
    cin.ignore();
    string ten; getline(cin, ten);
    for(int i=0;i<ds.size();i++)
        if(ds[i].hoten==ten){
            ds.erase(ds.begin()+i);
            break;
        }
}

void suaSV(vector<SinhVien> &ds){
    cin.ignore();
    string ten; getline(cin, ten);
    for(auto &sv:ds)
        if(sv.hoten==ten){
            nhapSV(sv);
            break;
        }
}

void timTheoTen(vector<SinhVien> ds){
    cin.ignore();
    string ten; getline(cin, ten);
    for(auto &sv:ds)
        if(sv.hoten==ten)
            cout<<sv.hoten<<" "<<sv.ngaysinh<<" "<<sv.gioitinh<<" "<<sv.dtb<<endl;
}

void timTheoDiem(vector<SinhVien> ds){
    float a,b; cin>>a>>b;
    for(auto &sv:ds)
        if(sv.dtb>=a && sv.dtb<=b)
            cout<<sv.hoten<<" "<<sv.ngaysinh<<" "<<sv.gioitinh<<" "<<sv.dtb<<endl;
}

void sxDiem(vector<SinhVien> &ds){
    sort(ds.begin(), ds.end(), [](SinhVien a, SinhVien b){return a.dtb>b.dtb;});
}

void sxTen(vector<SinhVien> &ds){
    sort(ds.begin(), ds.end(), [](SinhVien a, SinhVien b){return a.hoten<b.hoten;});
}

int main(){
    vector<SinhVien> ds;
    int chon;
    do{
        cout<<"1. Them sinh vien\n2. Hien thi\n3. Xoa\n4. Sua\n5. Tim theo ten\n6. Tim theo diem\n7. SX theo diem\n8. SX theo ten\n0. Thoat\n";
        cin>>chon;
        switch(chon){
            case 1: themSV(ds); break;
            case 2: hienThi(ds); break;
            case 3: xoaSV(ds); break;
            case 4: suaSV(ds); break;
            case 5: timTheoTen(ds); break;
            case 6: timTheoDiem(ds); break;
            case 7: sxDiem(ds); break;
            case 8: sxTen(ds); break;
        }
    }while(chon!=0);
}
