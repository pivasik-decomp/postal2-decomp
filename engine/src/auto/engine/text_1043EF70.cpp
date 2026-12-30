struct Elem_1043EF70 { unsigned char pad[4]; };
struct Arr_1043EF70 {
    Elem_1043EF70* Data;
    int Num, Max;
    Elem_1043EF70& operator()(int i);
};
Elem_1043EF70& Arr_1043EF70::operator()(int i) {
    return Data[i];
}
