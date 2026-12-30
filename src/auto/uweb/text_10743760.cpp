
struct Elem28 { char d[28]; };
struct Arr28 {
    Elem28* Data;
    Elem28* At(int i);
};
Elem28* Arr28::At(int i) { return &Data[i]; }
