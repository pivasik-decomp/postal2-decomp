struct Elem_1043F110 { unsigned char pad[4]; };
struct Arr_1043F110 {
    Elem_1043F110* Data;
    int Num, Max;
    Elem_1043F110& operator()(int i);
};
Elem_1043F110& Arr_1043F110::operator()(int i) {
    return Data[i];
}
