struct Elem_1043ED50 { unsigned char pad[4]; };
struct Arr_1043ED50 {
    Elem_1043ED50* Data;
    int Num, Max;
    Elem_1043ED50& operator()(int i);
};
Elem_1043ED50& Arr_1043ED50::operator()(int i) {
    return Data[i];
}
