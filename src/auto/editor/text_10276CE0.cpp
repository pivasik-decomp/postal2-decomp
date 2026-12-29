struct Arr { int* d; };
struct Iter { Arr* a; int i; int* Get() const; };
int* Iter::Get() const { return &a->d[i]; }
