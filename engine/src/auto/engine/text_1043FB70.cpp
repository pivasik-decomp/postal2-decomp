struct Elem_1043FB70 { unsigned char pad[8]; };
struct Arr_1043FB70 {
    Elem_1043FB70* Data;
    int Num, Max;
    Elem_1043FB70& operator()(int i);
};
Elem_1043FB70& Arr_1043FB70::operator()(int i) {
    return Data[i];
}
