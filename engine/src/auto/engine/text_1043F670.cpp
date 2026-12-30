struct Elem_1043F670 { unsigned char pad[4]; };
struct Arr_1043F670 {
    Elem_1043F670* Data;
    int Num, Max;
    Elem_1043F670& operator()(int i);
};
Elem_1043F670& Arr_1043F670::operator()(int i) {
    return Data[i];
}
