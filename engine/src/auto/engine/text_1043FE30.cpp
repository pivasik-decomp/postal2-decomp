struct Elem_1043FE30 { unsigned char pad[36]; };
struct Arr_1043FE30 {
    Elem_1043FE30* Data;
    int Num, Max;
    Elem_1043FE30& operator()(int i);
};
Elem_1043FE30& Arr_1043FE30::operator()(int i) {
    return Data[i];
}
