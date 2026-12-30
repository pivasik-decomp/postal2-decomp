struct Elem68 { char b[68]; };
struct Arr68 {
    Elem68* Data;
    Elem68& At(int i);
};
Elem68& Arr68::At(int i) {
    return Data[i];
}
