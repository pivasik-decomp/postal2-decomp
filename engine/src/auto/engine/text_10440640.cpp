struct Elem_10440640 { unsigned char pad[328]; };
struct Arr_10440640 {
    Elem_10440640* Data;
    int Num, Max;
    Elem_10440640& operator()(int i);
};
Elem_10440640& Arr_10440640::operator()(int i) {
    return Data[i];
}
