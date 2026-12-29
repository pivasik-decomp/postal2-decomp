struct S { void* d; int n; int Has() const; };
int S::Has() const { return n != 0; }
