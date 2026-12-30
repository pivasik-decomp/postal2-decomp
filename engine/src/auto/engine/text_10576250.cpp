// --- repacked from src/auto/engine/text_10576300.cpp (0x10576300) ---
extern "C" void __stdcall func_10472F50(void* This);
class __declspec(dllimport) UObject {
public:
    virtual void Destroy();
};
struct Obj10576300 : public UObject {
    virtual void Destroy();
};
void Obj10576300::Destroy() {
    func_10472F50(this);
    UObject::Destroy();
}
