// --- repacked from src/auto/engine/text_105AD180.cpp (0x105AD180) ---
class __declspec(dllimport) FArray {
public:
    void* Data; int Num; int Max;
    void Insert(int Index, int Count, int ElementSize);
};
struct Node105AD180 {
    char p0[8];
    Node105AD180** Children;
    int Num;
    int Max;
    FArray Bytes;
    void func_105AD180(unsigned char B);
};
void Node105AD180::func_105AD180(unsigned char B) {
    Bytes.Insert(0, 1, 1);
    ((unsigned char*)Bytes.Data)[0] = B;
    for (int i = 0; i < Num; i++)
        Children[i]->func_105AD180(B);
}
