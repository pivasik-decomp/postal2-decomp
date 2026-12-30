struct Elem_1043F750 { unsigned char pad[28]; };
struct Arr_1043F750 {
    Elem_1043F750* Data;
    int Num;
    int Max;
    Elem_1043F750& operator()(int i);
};
Elem_1043F750& Arr_1043F750::operator()(int i) {
    return Data[i];
}
