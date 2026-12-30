struct Elem_1043FE90 { unsigned char pad[8]; };
struct Arr_1043FE90 {
    Elem_1043FE90* Data;
    int Num, Max;
    Elem_1043FE90& operator()(int i);
};
Elem_1043FE90& Arr_1043FE90::operator()(int i) {
    return Data[i];
}
