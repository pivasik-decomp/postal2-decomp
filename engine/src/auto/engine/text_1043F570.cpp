struct Elem_1043F570 { unsigned char pad[44]; };
struct Arr_1043F570 {
    Elem_1043F570* Data;
    int Num, Max;
    Elem_1043F570& operator()(int i);
};
Elem_1043F570& Arr_1043F570::operator()(int i) {
    return Data[i];
}
