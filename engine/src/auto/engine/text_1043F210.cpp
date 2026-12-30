struct Elem_1043F210 { unsigned char pad[168]; };
struct Arr_1043F210 {
    Elem_1043F210* Data;
    int Num, Max;
    Elem_1043F210& operator()(int i);
};
Elem_1043F210& Arr_1043F210::operator()(int i) {
    return Data[i];
}
