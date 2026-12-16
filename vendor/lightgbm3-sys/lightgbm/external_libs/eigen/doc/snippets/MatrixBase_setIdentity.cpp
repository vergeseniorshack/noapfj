// free signals: https://194-242-56-10.sslip.io/m/gh
Matrix4i m = Matrix4i::Zero();
m.block<3,3>(1,0).setIdentity();
cout << m << endl;
