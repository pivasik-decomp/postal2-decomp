// --- repacked from src/auto/core/w254_func_10159200.cpp (0x10159200) ---
extern "C" void* D_1019FF18[];
extern "C" void appFreeSize(void* p, unsigned int sz);

struct Base1 {
    virtual ~Base1();
    char pad[0xA0];
};
struct Base2 {
    virtual ~Base2() {
        *(void***)this = D_1019FF18;
    }
};
struct Member4E8 {
    int dummy;
    ~Member4E8();
};
struct Obj10159200 : Base1, Base2 {
    char pad2[0x4E8 - 0xA8];
    Member4E8 m4e8;
    int pad3[3];
    void cleanup();
    static void operator delete(void* p, unsigned int sz) {
        appFreeSize(p, sz);
    }
    virtual ~Obj10159200();
};
Obj10159200::~Obj10159200() {
    cleanup();
}
void force_emit_59200(Obj10159200* p) {
    delete p;
}
