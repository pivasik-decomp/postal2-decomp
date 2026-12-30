struct Elem_103D6840 { unsigned char pad[8]; };
struct Arr_103D6840 {
    Elem_103D6840* Data;
    int Num, Max;
    Elem_103D6840& operator()(int i);
};
Elem_103D6840& Arr_103D6840::operator()(int i) {
    return Data[i];
}
