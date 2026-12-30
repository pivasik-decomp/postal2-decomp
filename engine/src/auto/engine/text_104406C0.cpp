struct Elem_104406C0 { unsigned char pad[44]; };
struct Arr_104406C0 {
    Elem_104406C0* Data;
    int Num, Max;
    Elem_104406C0& operator()(int i);
};
Elem_104406C0& Arr_104406C0::operator()(int i) {
    return Data[i];
}
