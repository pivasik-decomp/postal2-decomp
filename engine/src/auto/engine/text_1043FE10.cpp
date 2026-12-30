struct Elem_1043FE10 { unsigned char pad[36]; };
struct Arr_1043FE10 {
    Elem_1043FE10* Data;
    int Num, Max;
    Elem_1043FE10& operator()(int i);
};
Elem_1043FE10& Arr_1043FE10::operator()(int i) {
    return Data[i];
}
