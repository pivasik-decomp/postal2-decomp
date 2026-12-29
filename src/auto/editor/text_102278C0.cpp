struct Mem { ~Mem(); };
struct Sub { char pad[32]; Mem m; ~Sub() {} };
void force(Sub* p) { p->~Sub(); }
