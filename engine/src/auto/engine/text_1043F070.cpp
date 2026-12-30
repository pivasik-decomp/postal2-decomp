struct Elem_1043F070 { unsigned char pad[4]; };
struct Arr_1043F070 {
    Elem_1043F070* Data;
    int Num, Max;
    Elem_1043F070& operator()(int i);
};
Elem_1043F070& Arr_1043F070::operator()(int i) {
    return Data[i];
}
