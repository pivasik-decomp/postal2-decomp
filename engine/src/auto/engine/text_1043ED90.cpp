struct Elem_1043ED90 { unsigned char pad[4]; };
struct Arr_1043ED90 {
    Elem_1043ED90* Data;
    int Num, Max;
    Elem_1043ED90& operator()(int i);
};
Elem_1043ED90& Arr_1043ED90::operator()(int i) {
    return Data[i];
}
