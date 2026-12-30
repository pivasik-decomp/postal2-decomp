struct Elem_1043EF50 { unsigned char pad[4]; };
struct Arr_1043EF50 {
    Elem_1043EF50* Data;
    int Num, Max;
    Elem_1043EF50& operator()(int i);
};
Elem_1043EF50& Arr_1043EF50::operator()(int i) {
    return Data[i];
}
