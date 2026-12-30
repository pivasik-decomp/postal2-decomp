struct Elem_1043FEB0 { unsigned char pad[8]; };
struct Arr_1043FEB0 {
    Elem_1043FEB0* Data;
    int Num, Max;
    Elem_1043FEB0& operator()(int i);
};
Elem_1043FEB0& Arr_1043FEB0::operator()(int i) {
    return Data[i];
}
