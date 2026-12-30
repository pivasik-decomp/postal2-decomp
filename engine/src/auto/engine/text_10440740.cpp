struct Elem_10440740 { unsigned char pad[284]; };
struct Arr_10440740 {
    Elem_10440740* Data;
    int Num, Max;
    Elem_10440740& operator()(int i);
};
Elem_10440740& Arr_10440740::operator()(int i) {
    return Data[i];
}
