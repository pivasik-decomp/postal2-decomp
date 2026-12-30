
struct Elem12 { char d[12]; };
struct Arr12 {
    Elem12* Data;
    Elem12* At(int i);
};
Elem12* Arr12::At(int i) { return &Data[i]; }
