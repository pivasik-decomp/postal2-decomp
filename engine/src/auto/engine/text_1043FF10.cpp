struct Elem_1043FF10 { unsigned char pad[8]; };
struct Arr_1043FF10 {
    Elem_1043FF10* Data;
    int Num, Max;
    Elem_1043FF10& operator()(int i);
};
Elem_1043FF10& Arr_1043FF10::operator()(int i) {
    return Data[i];
}
