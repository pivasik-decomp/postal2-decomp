struct Elem_1043FBF0 { unsigned char pad[260]; };
struct Arr_1043FBF0 {
    Elem_1043FBF0* Data;
    int Num, Max;
    Elem_1043FBF0& operator()(int i);
};
Elem_1043FBF0& Arr_1043FBF0::operator()(int i) {
    return Data[i];
}
