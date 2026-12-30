struct Elem_1043EE30 { unsigned char pad[4]; };
struct Arr_1043EE30 {
    Elem_1043EE30* Data;
    int Num, Max;
    Elem_1043EE30& operator()(int i);
};
Elem_1043EE30& Arr_1043EE30::operator()(int i) {
    return Data[i];
}
