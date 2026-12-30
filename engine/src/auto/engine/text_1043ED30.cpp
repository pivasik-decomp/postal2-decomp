struct Elem_1043ED30 { unsigned char pad[4]; };
struct Arr_1043ED30 {
    Elem_1043ED30* Data;
    int Num, Max;
    Elem_1043ED30& operator()(int i);
};
Elem_1043ED30& Arr_1043ED30::operator()(int i) {
    return Data[i];
}
