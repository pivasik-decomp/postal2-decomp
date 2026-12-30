struct Elem_104402C0 { unsigned char pad[24]; };
struct Arr_104402C0 {
    Elem_104402C0* Data;
    int Num, Max;
    Elem_104402C0& operator()(int i);
};
Elem_104402C0& Arr_104402C0::operator()(int i) {
    return Data[i];
}
