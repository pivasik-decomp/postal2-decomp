struct Elem_104409E0 { unsigned char pad[28]; };
struct Arr_104409E0 {
    Elem_104409E0* Data;
    int Num;
    int Max;
    Elem_104409E0& operator()(int i);
};
Elem_104409E0& Arr_104409E0::operator()(int i) {
    return Data[i];
}
