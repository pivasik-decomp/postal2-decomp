struct Elem_1043ECB0 { unsigned char pad[4]; };
struct Arr_1043ECB0 {
    Elem_1043ECB0* Data;
    int Num, Max;
    Elem_1043ECB0& operator()(int i);
};
Elem_1043ECB0& Arr_1043ECB0::operator()(int i) {
    return Data[i];
}
