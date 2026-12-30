struct Elem_1043F550 { unsigned char pad[12]; };
struct Arr_1043F550 {
    Elem_1043F550* Data;
    int Num, Max;
    Elem_1043F550& operator()(int i);
};
Elem_1043F550& Arr_1043F550::operator()(int i) {
    return Data[i];
}
