struct Elem_1043F0D0 { unsigned char pad[4]; };
struct Arr_1043F0D0 {
    Elem_1043F0D0* Data;
    int Num, Max;
    Elem_1043F0D0& operator()(int i);
};
Elem_1043F0D0& Arr_1043F0D0::operator()(int i) {
    return Data[i];
}
