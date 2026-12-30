struct Elem_1043FFE0 { unsigned char pad[112]; };
struct Arr_1043FFE0 {
    Elem_1043FFE0* Data;
    int Num, Max;
    Elem_1043FFE0& operator()(int i);
};
Elem_1043FFE0& Arr_1043FFE0::operator()(int i) {
    return Data[i];
}
