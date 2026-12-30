struct Elem_1043F310 { unsigned char pad[40]; };
struct Arr_1043F310 {
    Elem_1043F310* Data;
    int Num, Max;
    Elem_1043F310& operator()(int i);
};
Elem_1043F310& Arr_1043F310::operator()(int i) {
    return Data[i];
}
