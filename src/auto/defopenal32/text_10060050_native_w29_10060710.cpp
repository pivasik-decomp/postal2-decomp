
struct P_10060710 {
    int f00, f04, f08, f0c, f10, f14, f18, f1c, f20, f24, f28, f2c, f30;
};
struct S_10060710 {
    int m00(int, int); int m04(int, int); int m08(int, int); int m0c(int, int);
    int m10(int, int); int m14(int, int); int m18(int, int); int m1c(int, int);
    int m20(int, int); int m24(int, int); int m28(int, int); int m2c(int, int);
    int m30(int, int);
    int func_10060710(P_10060710* p);
};
int S_10060710::func_10060710(P_10060710* p) {
    int hr;
    if ((hr = m00(p->f00, 0)) < 0) return hr;
    if ((hr = m04(p->f04, 0)) < 0) return hr;
    if ((hr = m08(p->f08, 0)) < 0) return hr;
    if ((hr = m0c(p->f0c, 0)) < 0) return hr;
    if ((hr = m10(p->f10, 0)) < 0) return hr;
    if ((hr = m14(p->f14, 0)) < 0) return hr;
    if ((hr = m18(p->f18, 0)) < 0) return hr;
    if ((hr = m1c(p->f1c, 0)) < 0) return hr;
    if ((hr = m20(p->f20, 0)) < 0) return hr;
    if ((hr = m24(p->f24, 0)) < 0) return hr;
    if ((hr = m28(p->f28, 0)) < 0) return hr;
    if ((hr = m2c(p->f2c, 0)) < 0) return hr;
    return m30(p->f30, 0);
}
