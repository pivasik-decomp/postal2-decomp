struct Elem_1043F910 { unsigned char pad[40]; };
struct Arr_1043F910 {
    Elem_1043F910* Data;
    int Num, Max;
    Elem_1043F910& operator()(int i);
};
Elem_1043F910& Arr_1043F910::operator()(int i) {
    return Data[i];
}
