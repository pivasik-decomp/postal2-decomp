// --- repacked from src/auto/engine/text_105ED730.cpp (0x105ED730) ---
struct Obj105ED730 { virtual ~Obj105ED730(); Obj105ED730(int a); };
Obj105ED730::Obj105ED730(int a) {}

// --- repacked from src/auto/engine/text_105ED740.cpp (0x105ED740) ---
typedef unsigned int size_t;

extern "C" void __cdecl func_103D6770(void* p);
void __cdecl operator delete(void* p) {
    func_103D6770(p);
}

class type_info {
public:
    type_info();
    virtual ~type_info();
private:
    void* _m_data;
    char _m_d_name[1];
};

type_info* __cdecl make_ti() {
    return new type_info[4];
}
