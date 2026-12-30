struct Elem_1043F130 { unsigned char pad[4]; };
struct Arr_1043F130 {
    Elem_1043F130* Data;
    int Num, Max;
    Elem_1043F130& operator()(int i);
};
Elem_1043F130& Arr_1043F130::operator()(int i) {
    return Data[i];
}
