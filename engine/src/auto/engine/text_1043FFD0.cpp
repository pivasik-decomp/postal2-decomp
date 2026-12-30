struct Elem_1043FFD0 { unsigned char pad[112]; };
struct Arr_1043FFD0 {
    Elem_1043FFD0* Data;
    int Num, Max;
    Elem_1043FFD0& operator()(int i);
};
Elem_1043FFD0& Arr_1043FFD0::operator()(int i) {
    return Data[i];
}
