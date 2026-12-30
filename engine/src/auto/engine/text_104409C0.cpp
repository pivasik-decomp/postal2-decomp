struct Elem_104409C0 { unsigned char pad[28]; };
struct Arr_104409C0 {
    Elem_104409C0* Data;
    int Num;
    int Max;
    Elem_104409C0& operator()(int i);
};
Elem_104409C0& Arr_104409C0::operator()(int i) {
    return Data[i];
}
