struct Elem_1043EE10 { unsigned char pad[4]; };
struct Arr_1043EE10 {
    Elem_1043EE10* Data;
    int Num, Max;
    Elem_1043EE10& operator()(int i);
};
Elem_1043EE10& Arr_1043EE10::operator()(int i) {
    return Data[i];
}
