struct Elem_1043F090 { unsigned char pad[4]; };
struct Arr_1043F090 {
    Elem_1043F090* Data;
    int Num, Max;
    Elem_1043F090& operator()(int i);
};
Elem_1043F090& Arr_1043F090::operator()(int i) {
    return Data[i];
}
