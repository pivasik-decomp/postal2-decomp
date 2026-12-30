struct Elem_1043F470 { unsigned char pad[12]; };
struct Arr_1043F470 {
    Elem_1043F470* Data;
    int Num, Max;
    Elem_1043F470& operator()(int i);
};
Elem_1043F470& Arr_1043F470::operator()(int i) {
    return Data[i];
}
