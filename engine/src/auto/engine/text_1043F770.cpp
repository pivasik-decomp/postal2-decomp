struct Elem_1043F770 { unsigned char pad[28]; };
struct Arr_1043F770 {
    Elem_1043F770* Data;
    int Num;
    int Max;
    Elem_1043F770& operator()(int i);
};
Elem_1043F770& Arr_1043F770::operator()(int i) {
    return Data[i];
}
