struct Elem_1043EE70 { unsigned char pad[4]; };
struct Arr_1043EE70 {
    Elem_1043EE70* Data;
    int Num, Max;
    Elem_1043EE70& operator()(int i);
};
Elem_1043EE70& Arr_1043EE70::operator()(int i) {
    return Data[i];
}
