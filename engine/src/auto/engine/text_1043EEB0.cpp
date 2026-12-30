struct Elem_1043EEB0 { unsigned char pad[4]; };
struct Arr_1043EEB0 {
    Elem_1043EEB0* Data;
    int Num, Max;
    Elem_1043EEB0& operator()(int i);
};
Elem_1043EEB0& Arr_1043EEB0::operator()(int i) {
    return Data[i];
}
