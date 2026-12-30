struct Elem_1043ECF0 { unsigned char pad[4]; };
struct Arr_1043ECF0 {
    Elem_1043ECF0* Data;
    int Num, Max;
    Elem_1043ECF0& operator()(int i);
};
Elem_1043ECF0& Arr_1043ECF0::operator()(int i) {
    return Data[i];
}
