struct Elem_1043EFB0 { unsigned char pad[4]; };
struct Arr_1043EFB0 {
    Elem_1043EFB0* Data;
    int Num, Max;
    Elem_1043EFB0& operator()(int i);
};
Elem_1043EFB0& Arr_1043EFB0::operator()(int i) {
    return Data[i];
}
