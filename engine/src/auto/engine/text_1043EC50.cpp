struct Elem_1043EC50 { unsigned char pad[2]; };
struct Arr_1043EC50 {
    Elem_1043EC50* Data;
    int Num, Max;
    Elem_1043EC50& operator()(int i);
};
Elem_1043EC50& Arr_1043EC50::operator()(int i) {
    return Data[i];
}
