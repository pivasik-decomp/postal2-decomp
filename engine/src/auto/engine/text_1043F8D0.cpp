struct Elem_1043F8D0 { unsigned char pad[8]; };
struct Arr_1043F8D0 {
    Elem_1043F8D0* Data;
    int Num, Max;
    Elem_1043F8D0& operator()(int i);
};
Elem_1043F8D0& Arr_1043F8D0::operator()(int i) {
    return Data[i];
}
