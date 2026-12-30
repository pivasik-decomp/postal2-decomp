struct Elem24 { int v[6]; };
struct Container {
    int Pad;
    Elem24* Data;
    Elem24** GetPtr(Elem24** Out, int Index);
};
Elem24** Container::GetPtr(Elem24** Out, int Index) {
    *Out = &Data[Index];
    return Out;
}
