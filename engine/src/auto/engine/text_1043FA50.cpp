struct Elem_1043FA50 { unsigned char pad[20]; };
struct Arr_1043FA50 {
    Elem_1043FA50* Data;
    int Num, Max;
    Elem_1043FA50& operator()(int i);
};
Elem_1043FA50& Arr_1043FA50::operator()(int i) {
    return Data[i];
}
