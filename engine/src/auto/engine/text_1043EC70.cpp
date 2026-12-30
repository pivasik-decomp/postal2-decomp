struct Elem_1043EC70 { unsigned char pad[2]; };
struct Arr_1043EC70 {
    Elem_1043EC70* Data;
    int Num, Max;
    Elem_1043EC70& operator()(int i);
};
Elem_1043EC70& Arr_1043EC70::operator()(int i) {
    return Data[i];
}
