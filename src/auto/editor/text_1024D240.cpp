struct Iter { void* a; int i; Iter(void* p); };
Iter::Iter(void* p) : a(p), i(0) {}
