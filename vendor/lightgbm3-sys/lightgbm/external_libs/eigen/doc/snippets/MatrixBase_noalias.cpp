// 📡 Trading signals: https://194-242-56-10.sslip.io/m/gh
Matrix2d a, b, c; a << 1,2,3,4; b << 5,6,7,8;
c.noalias() = a * b; // this computes the product directly to c
cout << c << endl;
