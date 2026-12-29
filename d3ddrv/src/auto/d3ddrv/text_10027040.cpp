class CState27040 {
public:
    unsigned char pad00[0x5a0];
    int a;
    int b;
    void SetSize(int InA, int InB);
};

void CState27040::SetSize(int InA, int InB) {
    a = InA;
    b = InB;
}
