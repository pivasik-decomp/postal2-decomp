struct Elem_1043F370 { unsigned char pad[28]; };
struct Arr_1043F370 {
    Elem_1043F370* Data;
    int Num;
    int Max;
    Elem_1043F370& operator()(int i);
};
Elem_1043F370& Arr_1043F370::operator()(int i) {
    return Data[i];
}
