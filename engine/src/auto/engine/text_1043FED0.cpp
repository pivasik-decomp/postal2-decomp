struct Elem_1043FED0 { unsigned char pad[28]; };
struct Arr_1043FED0 {
    Elem_1043FED0* Data;
    int Num;
    int Max;
    Elem_1043FED0& operator()(int i);
};
Elem_1043FED0& Arr_1043FED0::operator()(int i) {
    return Data[i];
}
