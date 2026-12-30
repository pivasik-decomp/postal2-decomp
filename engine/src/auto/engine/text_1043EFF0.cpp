struct Elem_1043EFF0 { unsigned char pad[4]; };
struct Arr_1043EFF0 {
    Elem_1043EFF0* Data;
    int Num, Max;
    Elem_1043EFF0& operator()(int i);
};
Elem_1043EFF0& Arr_1043EFF0::operator()(int i) {
    return Data[i];
}
