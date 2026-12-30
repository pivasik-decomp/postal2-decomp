struct Elem_104400A0 { unsigned char pad[4]; };
struct Arr_104400A0 {
    Elem_104400A0* Data;
    int Num, Max;
    Elem_104400A0& operator()(int i);
};
Elem_104400A0& Arr_104400A0::operator()(int i) {
    return Data[i];
}
