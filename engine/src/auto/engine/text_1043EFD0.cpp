struct Elem_1043EFD0 { unsigned char pad[4]; };
struct Arr_1043EFD0 {
    Elem_1043EFD0* Data;
    int Num, Max;
    Elem_1043EFD0& operator()(int i);
};
Elem_1043EFD0& Arr_1043EFD0::operator()(int i) {
    return Data[i];
}
