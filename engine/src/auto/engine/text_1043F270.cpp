struct Elem_1043F270 { unsigned char pad[8]; };
struct Arr_1043F270 {
    Elem_1043F270* Data;
    int Num, Max;
    Elem_1043F270& operator()(int i);
};
Elem_1043F270& Arr_1043F270::operator()(int i) {
    return Data[i];
}
