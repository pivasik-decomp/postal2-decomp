struct Elem_1043EE50 { unsigned char pad[4]; };
struct Arr_1043EE50 {
    Elem_1043EE50* Data;
    int Num, Max;
    Elem_1043EE50& operator()(int i);
};
Elem_1043EE50& Arr_1043EE50::operator()(int i) {
    return Data[i];
}
