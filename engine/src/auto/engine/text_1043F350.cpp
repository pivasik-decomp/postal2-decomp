struct Elem_1043F350 { unsigned char pad[56]; };
struct Arr_1043F350 {
    Elem_1043F350* Data;
    int Num;
    int Max;
    Elem_1043F350& operator()(int i);
};
Elem_1043F350& Arr_1043F350::operator()(int i) {
    return Data[i];
}
