struct Elem_1043FC70 { unsigned char pad[24]; };
struct Arr_1043FC70 {
    Elem_1043FC70* Data;
    int Num, Max;
    Elem_1043FC70& operator()(int i);
};
Elem_1043FC70& Arr_1043FC70::operator()(int i) {
    return Data[i];
}
