struct Elem_1043EF10 { unsigned char pad[4]; };
struct Arr_1043EF10 {
    Elem_1043EF10* Data;
    int Num, Max;
    Elem_1043EF10& operator()(int i);
};
Elem_1043EF10& Arr_1043EF10::operator()(int i) {
    return Data[i];
}
