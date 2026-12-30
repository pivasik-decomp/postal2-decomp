extern "C" void __stdcall destroy_elem(int i, int n);
class FArray {
public:
    void* Data;
    int ArrayNum;
    __declspec(dllimport) ~FArray();
};
class TArr : public FArray {
public:
    ~TArr();
};
TArr::~TArr() {
    destroy_elem(0, ArrayNum);
}
