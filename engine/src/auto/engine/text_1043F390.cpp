struct Elem_1043F390 { unsigned char pad[28]; };
struct Arr_1043F390 {
    Elem_1043F390* Data;
    int Num;
    int Max;
    Elem_1043F390& operator()(int i);
};
Elem_1043F390& Arr_1043F390::operator()(int i) {
    return Data[i];
}
