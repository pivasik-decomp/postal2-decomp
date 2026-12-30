struct Elem_1043EEF0 { unsigned char pad[4]; };
struct Arr_1043EEF0 {
    Elem_1043EEF0* Data;
    int Num, Max;
    Elem_1043EEF0& operator()(int i);
};
Elem_1043EEF0& Arr_1043EEF0::operator()(int i) {
    return Data[i];
}
