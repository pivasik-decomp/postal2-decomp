struct Elem_1043F690 { unsigned char pad[4]; };
struct Arr_1043F690 {
    Elem_1043F690* Data;
    int Num, Max;
    Elem_1043F690& operator()(int i);
};
Elem_1043F690& Arr_1043F690::operator()(int i) {
    return Data[i];
}
