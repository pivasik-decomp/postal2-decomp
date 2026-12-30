struct Elem_104404E0 { unsigned char pad[20]; };
struct Arr_104404E0 {
    Elem_104404E0* Data;
    int Num, Max;
    Elem_104404E0& operator()(int i);
};
Elem_104404E0& Arr_104404E0::operator()(int i) {
    return Data[i];
}
