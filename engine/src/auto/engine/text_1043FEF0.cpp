struct Elem_1043FEF0 { unsigned char pad[44]; };
struct Arr_1043FEF0 {
    Elem_1043FEF0* Data;
    int Num, Max;
    Elem_1043FEF0& operator()(int i);
};
Elem_1043FEF0& Arr_1043FEF0::operator()(int i) {
    return Data[i];
}
