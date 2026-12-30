struct Elem_104409A0 { unsigned char pad[20]; };
struct Arr_104409A0 {
    Elem_104409A0* Data;
    int Num, Max;
    Elem_104409A0& operator()(int i);
};
Elem_104409A0& Arr_104409A0::operator()(int i) {
    return Data[i];
}
