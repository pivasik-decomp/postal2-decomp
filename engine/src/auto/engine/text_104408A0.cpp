struct Elem_104408A0 { unsigned char pad[28]; };
struct Arr_104408A0 {
    Elem_104408A0* Data;
    int Num;
    int Max;
    Elem_104408A0& operator()(int i);
};
Elem_104408A0& Arr_104408A0::operator()(int i) {
    return Data[i];
}
