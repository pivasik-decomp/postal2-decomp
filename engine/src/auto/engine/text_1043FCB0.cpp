struct Elem_1043FCB0 { unsigned char pad[12]; };
struct Arr_1043FCB0 {
    Elem_1043FCB0* Data;
    int Num, Max;
    Elem_1043FCB0& operator()(int i);
};
Elem_1043FCB0& Arr_1043FCB0::operator()(int i) {
    return Data[i];
}
