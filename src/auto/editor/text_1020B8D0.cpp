struct Mem { ~Mem(); };
struct Sub { Mem m; ~Sub() {} };
void force(Sub* p) { p->~Sub(); }
