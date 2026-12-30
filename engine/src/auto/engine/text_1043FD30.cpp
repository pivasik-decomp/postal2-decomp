struct Elem_1043FD30 { unsigned char pad[24]; };
struct Arr_1043FD30 {
    Elem_1043FD30* Data;
    int Num, Max;
    Elem_1043FD30& operator()(int i);
};
Elem_1043FD30& Arr_1043FD30::operator()(int i) {
    return Data[i];
}
