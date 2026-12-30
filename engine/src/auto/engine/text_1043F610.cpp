struct Elem_1043F610 { unsigned char pad[8]; };
struct Arr_1043F610 {
    Elem_1043F610* Data;
    int Num, Max;
    Elem_1043F610& operator()(int i);
};
Elem_1043F610& Arr_1043F610::operator()(int i) {
    return Data[i];
}
