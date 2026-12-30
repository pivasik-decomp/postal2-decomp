struct Elem_1043F410 { unsigned char pad[36]; };
struct Arr_1043F410 {
    Elem_1043F410* Data;
    int Num, Max;
    Elem_1043F410& operator()(int i);
};
Elem_1043F410& Arr_1043F410::operator()(int i) {
    return Data[i];
}
