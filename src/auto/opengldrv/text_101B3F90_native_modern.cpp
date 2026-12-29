
extern "C" {
    extern const char str_CE43C[];
    extern const char str_CE6D0[];
    extern const wchar_t str_CE6A8[];
    void copy_101B24E0(void*, void*, int);
}
__declspec(dllimport) void appFailAssert(const char*, const char*, int);
class FMalloc {
public:
    virtual void* Malloc(unsigned long, const wchar_t*) = 0;
    virtual void* Realloc(void*, unsigned long, const wchar_t*) = 0;
    virtual void Free(void*) = 0;
};
extern __declspec(dllimport) FMalloc* GMalloc;
struct Item_101B4020 {
    char pad[0x5dc];
    int f5dc;
    Item_101B4020* ctor_101B3930();
};
struct Arr_101B4020 {
    Item_101B4020** Data;
    int Num;
    void rem_101B2440(int idx, int cnt);
    Item_101B4020* func_101B4020(void* src);
};
Item_101B4020* Arr_101B4020::func_101B4020(void* src) {
    Item_101B4020* item;
    if (Num) {
        if (!(Num > 0))
            appFailAssert(str_CE6D0, str_CE43C, 0x19b);
        item = Data[Num - 1];
        rem_101B2440(Num - 1, 1);
    } else {
        void* p = GMalloc->Malloc(0x5e0, str_CE6A8);
        item = p ? ((Item_101B4020*)p)->ctor_101B3930() : 0;
    }
    if (src) {
        copy_101B24E0(item, src, 0x5e0);
    }
    item->f5dc = 1;
    return item;
}
