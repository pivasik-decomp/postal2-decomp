struct Arr { void* d; int n; };
struct Iter { Arr* a; int i; int Ok() const; };
int Iter::Ok() const { return i < a->n; }
