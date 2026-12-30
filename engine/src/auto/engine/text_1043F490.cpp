struct Elem_1043F490 { unsigned char pad[20]; };
struct Arr_1043F490 {
    Elem_1043F490* Data;
    int Num, Max;
    Elem_1043F490& operator()(int i);
};
Elem_1043F490& Arr_1043F490::operator()(int i) {
    return Data[i];
}
