#include <iostream>
using namespace std;

int main()
{
//    freopen("Siu.INP","r",stdin);
//    freopen("Siu.OUT","w",stdout);

    int gioitinh, nam;
    cin >> gioitinh >> nam;

    int n = nam - 1;
    int thiencan = n % 10;
    int diachi = n % 12;
    int l, j;

    if (thiencan == 0) { cout << "Canh "; l = 4; }
    else if (thiencan == 1) { cout << "Tan "; l = 4; }
    else if (thiencan == 2) { cout << "Nham "; l = 5; }
    else if (thiencan == 3) { cout << "Quy "; l = 5; }
    else if (thiencan == 4) { cout << "Giap "; l = 1; }
    else if (thiencan == 5) { cout << "At "; l = 1; }
    else if (thiencan == 6) { cout << "Binh "; l = 2; }
    else if (thiencan == 7) { cout << "Dinh "; l = 2; }
    else if (thiencan == 8) { cout << "Mau "; l = 3; }
    else { cout << "Ky "; l = 3; }

    if (diachi == 0) { cout << "Ty"; j = 0; }
    else if (diachi == 1) { cout << "Suu"; j = 0; }
    else if (diachi == 2) { cout << "Dan"; j = 1; }
    else if (diachi == 3) { cout << "Mao"; j = 1; }
    else if (diachi == 4) { cout << "Thin"; j = 2; }
    else if (diachi == 5) { cout << "Ty"; j = 2; }
    else if (diachi == 6) { cout << "Ngo"; j = 0; }
    else if (diachi == 7) { cout << "Mui"; j = 0; }
    else if (diachi == 8) { cout << "Than"; j = 1; }
    else if (diachi == 9) { cout << "Dau"; j = 1; }
    else if (diachi == 10) { cout << "Tuat"; j = 2; }
    else { cout << "Hoi"; j = 2; }

    cout << endl;
    int tong = 0, t = n;
    while (t > 0) {
        tong += t % 10;
        t /= 10;
    }
    int k = tong % 9;


    if (gioitinh == 1) { 
        if (k == 1) cout << "Kham ";
        else if (k == 2) cout << "Ly ";
        else if (k == 3) cout << "Can ";
        else if (k == 4) cout << "Doai ";
        else if (k == 5) cout << "Can ";
        else if (k == 6) cout << "Khon ";
        else if (k == 7) cout << "Ton ";
        else if (k == 8) cout << "Chan ";
        else cout << "Khon ";
    } else { 
        if (k == 1) cout << "Can ";
        else if (k == 2) cout << "Can ";
        else if (k == 3) cout << "Doai ";
        else if (k == 4) cout << "Can ";
        else if (k == 5) cout << "Ly ";
        else if (k == 6) cout << "Kham ";
        else if (k == 7) cout << "Khon ";
        else if (k == 8) cout << "Chan ";
        else cout << "Ton ";
    }


    int nguhanh = (j + l) % 5;
    if (nguhanh == 1) cout << "Kim";
    else if (nguhanh == 2) cout << "Thuy";
    else if (nguhanh == 3) cout << "Hoa";
    else if (nguhanh == 4) cout << "Tho";
    else cout << "Moc";
}

