struct Elem_1043FC90 { unsigned char pad[24]; };
struct Arr_1043FC90 {
    Elem_1043FC90* Data;
    int Num, Max;
    Elem_1043FC90& operator()(int i);
};
Elem_1043FC90& Arr_1043FC90::operator()(int i) {
    return Data[i];
}
