struct Elem_1043ECD0 { unsigned char pad[4]; };
struct Arr_1043ECD0 {
    Elem_1043ECD0* Data;
    int Num, Max;
    Elem_1043ECD0& operator()(int i);
};
Elem_1043ECD0& Arr_1043ECD0::operator()(int i) {
    return Data[i];
}
