struct Elem_1043FF00 { unsigned char pad[44]; };
struct Arr_1043FF00 {
    Elem_1043FF00* Data;
    int Num, Max;
    Elem_1043FF00& operator()(int i);
};
Elem_1043FF00& Arr_1043FF00::operator()(int i) {
    return Data[i];
}
