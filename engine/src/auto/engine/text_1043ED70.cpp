struct Elem_1043ED70 { unsigned char pad[4]; };
struct Arr_1043ED70 {
    Elem_1043ED70* Data;
    int Num, Max;
    Elem_1043ED70& operator()(int i);
};
Elem_1043ED70& Arr_1043ED70::operator()(int i) {
    return Data[i];
}
