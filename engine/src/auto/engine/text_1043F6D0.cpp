struct Elem_1043F6D0 { unsigned char pad[12]; };
struct Arr_1043F6D0 {
    Elem_1043F6D0* Data;
    int Num, Max;
    Elem_1043F6D0& operator()(int i);
};
Elem_1043F6D0& Arr_1043F6D0::operator()(int i) {
    return Data[i];
}
