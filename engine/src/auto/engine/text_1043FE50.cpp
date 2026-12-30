struct Elem_1043FE50 { unsigned char pad[36]; };
struct Arr_1043FE50 {
    Elem_1043FE50* Data;
    int Num, Max;
    Elem_1043FE50& operator()(int i);
};
Elem_1043FE50& Arr_1043FE50::operator()(int i) {
    return Data[i];
}
