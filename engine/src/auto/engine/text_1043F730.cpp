struct Elem_1043F730 { unsigned char pad[40]; };
struct Arr_1043F730 {
    Elem_1043F730* Data;
    int Num, Max;
    Elem_1043F730& operator()(int i);
};
Elem_1043F730& Arr_1043F730::operator()(int i) {
    return Data[i];
}
