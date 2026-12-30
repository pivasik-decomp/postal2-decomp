struct Elem_103D6860 { unsigned char pad[28]; };
struct Arr_103D6860 {
    Elem_103D6860* Data;
    int Num;
    int Max;
    Elem_103D6860& operator()(int i);
};
Elem_103D6860& Arr_103D6860::operator()(int i) {
    return Data[i];
}
