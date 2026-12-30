struct Elem_1043EF30 { unsigned char pad[4]; };
struct Arr_1043EF30 {
    Elem_1043EF30* Data;
    int Num, Max;
    Elem_1043EF30& operator()(int i);
};
Elem_1043EF30& Arr_1043EF30::operator()(int i) {
    return Data[i];
}
