struct Elem_1043FAB0 { unsigned char pad[20]; };
struct Arr_1043FAB0 {
    Elem_1043FAB0* Data;
    int Num, Max;
    Elem_1043FAB0& operator()(int i);
};
Elem_1043FAB0& Arr_1043FAB0::operator()(int i) {
    return Data[i];
}
