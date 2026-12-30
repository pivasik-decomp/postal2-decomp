struct Elem_1043F050 { unsigned char pad[4]; };
struct Arr_1043F050 {
    Elem_1043F050* Data;
    int Num, Max;
    Elem_1043F050& operator()(int i);
};
Elem_1043F050& Arr_1043F050::operator()(int i) {
    return Data[i];
}
