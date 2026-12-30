struct Elem_1043F190 { unsigned char pad[4]; };
struct Arr_1043F190 {
    Elem_1043F190* Data;
    int Num, Max;
    Elem_1043F190& operator()(int i);
};
Elem_1043F190& Arr_1043F190::operator()(int i) {
    return Data[i];
}
