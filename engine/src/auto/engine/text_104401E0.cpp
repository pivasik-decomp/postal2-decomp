struct Elem_104401E0 { unsigned char pad[28]; };
struct Arr_104401E0 {
    Elem_104401E0* Data;
    int Num;
    int Max;
    Elem_104401E0& operator()(int i);
};
Elem_104401E0& Arr_104401E0::operator()(int i) {
    return Data[i];
}
