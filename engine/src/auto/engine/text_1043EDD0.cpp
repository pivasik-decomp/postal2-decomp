struct Elem_1043EDD0 { unsigned char pad[4]; };
struct Arr_1043EDD0 {
    Elem_1043EDD0* Data;
    int Num, Max;
    Elem_1043EDD0& operator()(int i);
};
Elem_1043EDD0& Arr_1043EDD0::operator()(int i) {
    return Data[i];
}
