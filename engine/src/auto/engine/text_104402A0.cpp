struct Elem_104402A0 { unsigned char pad[24]; };
struct Arr_104402A0 {
    Elem_104402A0* Data;
    int Num, Max;
    Elem_104402A0& operator()(int i);
};
Elem_104402A0& Arr_104402A0::operator()(int i) {
    return Data[i];
}
