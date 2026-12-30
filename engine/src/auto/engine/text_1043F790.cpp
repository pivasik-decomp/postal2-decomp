struct Elem_1043F790 { unsigned char pad[12]; };
struct Arr_1043F790 {
    Elem_1043F790* Data;
    int Num, Max;
    Elem_1043F790& operator()(int i);
};
Elem_1043F790& Arr_1043F790::operator()(int i) {
    return Data[i];
}
