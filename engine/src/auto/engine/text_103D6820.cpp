struct Elem_103D6820 { unsigned char pad[4]; };
struct Arr_103D6820 {
    Elem_103D6820* Data;
    int Num, Max;
    Elem_103D6820& operator()(int i);
};
Elem_103D6820& Arr_103D6820::operator()(int i) {
    return Data[i];
}
