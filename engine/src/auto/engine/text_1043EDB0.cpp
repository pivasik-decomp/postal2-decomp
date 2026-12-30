struct Elem_1043EDB0 { unsigned char pad[4]; };
struct Arr_1043EDB0 {
    Elem_1043EDB0* Data;
    int Num, Max;
    Elem_1043EDB0& operator()(int i);
};
Elem_1043EDB0& Arr_1043EDB0::operator()(int i) {
    return Data[i];
}
