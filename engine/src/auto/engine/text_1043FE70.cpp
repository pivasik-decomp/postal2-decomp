struct Elem_1043FE70 { unsigned char pad[36]; };
struct Arr_1043FE70 {
    Elem_1043FE70* Data;
    int Num, Max;
    Elem_1043FE70& operator()(int i);
};
Elem_1043FE70& Arr_1043FE70::operator()(int i) {
    return Data[i];
}
