struct Elem_1043FB90 { unsigned char pad[44]; };
struct Arr_1043FB90 {
    Elem_1043FB90* Data;
    int Num, Max;
    Elem_1043FB90& operator()(int i);
};
Elem_1043FB90& Arr_1043FB90::operator()(int i) {
    return Data[i];
}
