struct Elem_104402E0 { unsigned char pad[4]; };
struct Arr_104402E0 {
    Elem_104402E0* Data;
    int Num, Max;
    Elem_104402E0& operator()(int i);
};
Elem_104402E0& Arr_104402E0::operator()(int i) {
    return Data[i];
}
