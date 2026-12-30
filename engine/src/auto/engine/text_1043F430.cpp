struct Elem_1043F430 { unsigned char pad[36]; };
struct Arr_1043F430 {
    Elem_1043F430* Data;
    int Num, Max;
    Elem_1043F430& operator()(int i);
};
Elem_1043F430& Arr_1043F430::operator()(int i) {
    return Data[i];
}
