struct Elem_1043FA10 { unsigned char pad[40]; };
struct Arr_1043FA10 {
    Elem_1043FA10* Data;
    int Num, Max;
    Elem_1043FA10& operator()(int i);
};
Elem_1043FA10& Arr_1043FA10::operator()(int i) {
    return Data[i];
}
