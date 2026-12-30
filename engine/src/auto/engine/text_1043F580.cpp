struct Elem_1043F580 { unsigned char pad[44]; };
struct Arr_1043F580 {
    Elem_1043F580* Data;
    int Num, Max;
    Elem_1043F580& operator()(int i);
};
Elem_1043F580& Arr_1043F580::operator()(int i) {
    return Data[i];
}
