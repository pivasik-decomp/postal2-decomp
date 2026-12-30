struct Elem_1043EED0 { unsigned char pad[4]; };
struct Arr_1043EED0 {
    Elem_1043EED0* Data;
    int Num, Max;
    Elem_1043EED0& operator()(int i);
};
Elem_1043EED0& Arr_1043EED0::operator()(int i) {
    return Data[i];
}
