struct Elem_1043FAD0 { unsigned char pad[20]; };
struct Arr_1043FAD0 {
    Elem_1043FAD0* Data;
    int Num, Max;
    Elem_1043FAD0& operator()(int i);
};
Elem_1043FAD0& Arr_1043FAD0::operator()(int i) {
    return Data[i];
}
