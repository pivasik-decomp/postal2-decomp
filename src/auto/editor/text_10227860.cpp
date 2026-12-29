struct Mem { ~Mem(); };
struct Sub { char pad[4]; Mem m; ~Sub() {} };
void force(Sub* p) { p->~Sub(); }
