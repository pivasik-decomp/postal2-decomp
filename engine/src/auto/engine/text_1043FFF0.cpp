struct Elem_1043FFF0 { unsigned char pad[24]; };
struct Arr_1043FFF0 {
    Elem_1043FFF0* Data;
    int Num, Max;
    Elem_1043FFF0& operator()(int i);
};
Elem_1043FFF0& Arr_1043FFF0::operator()(int i) {
    return Data[i];
}
