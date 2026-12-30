struct Elem_104405E0 { unsigned char pad[4]; };
struct Arr_104405E0 {
    Elem_104405E0* Data;
    int Num, Max;
    Elem_104405E0& operator()(int i);
};
Elem_104405E0& Arr_104405E0::operator()(int i) {
    return Data[i];
}
