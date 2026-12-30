struct Elem_104400C0 { unsigned char pad[4]; };
struct Arr_104400C0 {
    Elem_104400C0* Data;
    int Num, Max;
    Elem_104400C0& operator()(int i);
};
Elem_104400C0& Arr_104400C0::operator()(int i) {
    return Data[i];
}
