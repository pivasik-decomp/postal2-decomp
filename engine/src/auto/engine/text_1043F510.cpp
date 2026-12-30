struct Elem_1043F510 { unsigned char pad[8]; };
struct Arr_1043F510 {
    Elem_1043F510* Data;
    int Num, Max;
    Elem_1043F510& operator()(int i);
};
Elem_1043F510& Arr_1043F510::operator()(int i) {
    return Data[i];
}
