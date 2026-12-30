struct Elem_1043FBA0 { unsigned char pad[44]; };
struct Arr_1043FBA0 {
    Elem_1043FBA0* Data;
    int Num, Max;
    Elem_1043FBA0& operator()(int i);
};
Elem_1043FBA0& Arr_1043FBA0::operator()(int i) {
    return Data[i];
}
