struct S104798B0 {
    int Next;
    float f04, f08, f0c;
    float f10, f14, f18;
    float f1c, f20;
    float Time;
    int Item;
    int Material;
    S104798B0* func_104798B0(float InTime, int InNext);
};
S104798B0* S104798B0::func_104798B0(float InTime, int InNext) {
    Next = InNext;
    f04 = 0; f08 = 0; f0c = 0;
    f10 = 0; f14 = 0; f18 = 0;
    f1c = 0; f20 = 0;
    Time = InTime;
    Item = -1;
    Material = 0;
    return this;
}
