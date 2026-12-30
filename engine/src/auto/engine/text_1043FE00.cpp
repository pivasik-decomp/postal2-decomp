struct Elem_1043FE00 { unsigned char pad[44]; };
struct Arr_1043FE00 {
    Elem_1043FE00* Data;
    int Num, Max;
    Elem_1043FE00& operator()(int i);
};
Elem_1043FE00& Arr_1043FE00::operator()(int i) {
    return Data[i];
}
