struct S { int pad; int Val; int Get() const; };
int S::Get() const { return Val; }
