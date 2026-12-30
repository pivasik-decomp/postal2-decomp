struct Elem_1043F4B0 { unsigned char pad[20]; };
struct Arr_1043F4B0 {
    Elem_1043F4B0* Data;
    int Num, Max;
    Elem_1043F4B0& operator()(int i);
};
Elem_1043F4B0& Arr_1043F4B0::operator()(int i) {
    return Data[i];
}
