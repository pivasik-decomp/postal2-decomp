struct Elem_1043FA30 { unsigned char pad[20]; };
struct Arr_1043FA30 {
    Elem_1043FA30* Data;
    int Num, Max;
    Elem_1043FA30& operator()(int i);
};
Elem_1043FA30& Arr_1043FA30::operator()(int i) {
    return Data[i];
}
