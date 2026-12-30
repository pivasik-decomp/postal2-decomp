struct Elem_1043F450 { unsigned char pad[12]; };
struct Arr_1043F450 {
    Elem_1043F450* Data;
    int Num, Max;
    Elem_1043F450& operator()(int i);
};
Elem_1043F450& Arr_1043F450::operator()(int i) {
    return Data[i];
}
