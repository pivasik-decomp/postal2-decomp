struct Elem_1043EC90 { unsigned char pad[4]; };
struct Arr_1043EC90 {
    Elem_1043EC90* Data;
    int Num, Max;
    Elem_1043EC90& operator()(int i);
};
Elem_1043EC90& Arr_1043EC90::operator()(int i) {
    return Data[i];
}
