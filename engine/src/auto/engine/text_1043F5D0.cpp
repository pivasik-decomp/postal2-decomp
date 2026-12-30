struct Elem_1043F5D0 { unsigned char pad[8]; };
struct Arr_1043F5D0 {
    Elem_1043F5D0* Data;
    int Num, Max;
    Elem_1043F5D0& operator()(int i);
};
Elem_1043F5D0& Arr_1043F5D0::operator()(int i) {
    return Data[i];
}
