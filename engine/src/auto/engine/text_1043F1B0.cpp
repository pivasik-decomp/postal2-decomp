struct Elem_1043F1B0 { unsigned char pad[4]; };
struct Arr_1043F1B0 {
    Elem_1043F1B0* Data;
    int Num, Max;
    Elem_1043F1B0& operator()(int i);
};
Elem_1043F1B0& Arr_1043F1B0::operator()(int i) {
    return Data[i];
}
