struct Elem_1043F150 { unsigned char pad[4]; };
struct Arr_1043F150 {
    Elem_1043F150* Data;
    int Num, Max;
    Elem_1043F150& operator()(int i);
};
Elem_1043F150& Arr_1043F150::operator()(int i) {
    return Data[i];
}
