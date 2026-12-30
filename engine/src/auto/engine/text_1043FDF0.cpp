struct Elem_1043FDF0 { unsigned char pad[44]; };
struct Arr_1043FDF0 {
    Elem_1043FDF0* Data;
    int Num, Max;
    Elem_1043FDF0& operator()(int i);
};
Elem_1043FDF0& Arr_1043FDF0::operator()(int i) {
    return Data[i];
}
