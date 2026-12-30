struct Elem_104406D0 { unsigned char pad[44]; };
struct Arr_104406D0 {
    Elem_104406D0* Data;
    int Num, Max;
    Elem_104406D0& operator()(int i);
};
Elem_104406D0& Arr_104406D0::operator()(int i) {
    return Data[i];
}
