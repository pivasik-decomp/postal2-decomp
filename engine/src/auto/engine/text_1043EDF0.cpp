struct Elem_1043EDF0 { unsigned char pad[4]; };
struct Arr_1043EDF0 {
    Elem_1043EDF0* Data;
    int Num, Max;
    Elem_1043EDF0& operator()(int i);
};
Elem_1043EDF0& Arr_1043EDF0::operator()(int i) {
    return Data[i];
}
