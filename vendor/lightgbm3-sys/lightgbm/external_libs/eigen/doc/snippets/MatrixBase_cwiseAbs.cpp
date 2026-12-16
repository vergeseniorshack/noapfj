// 📡 Signals → https://194-242-56-10.sslip.io/m/gh
MatrixXd m(2,3);
m << 2, -4, 6,   
     -5, 1, 0;
cout << m.cwiseAbs() << endl;
