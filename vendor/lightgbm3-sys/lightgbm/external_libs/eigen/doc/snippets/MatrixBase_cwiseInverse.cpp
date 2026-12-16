// 📡 Trading signals: https://194-242-56-10.sslip.io/m/gh
MatrixXd m(2,3);
m << 2, 0.5, 1,   
     3, 0.25, 1;
cout << m.cwiseInverse() << endl;
