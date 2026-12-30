struct Elem_1043F3C0 { unsigned char pad[92]; };
struct Arr_1043F3C0 {
    Elem_1043F3C0* Data;
    int Num, Max;
    Elem_1043F3C0& operator()(int i);
};
Elem_1043F3C0& Arr_1043F3C0::operator()(int i) {
    return Data[i];
}
