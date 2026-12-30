class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_10934950;
extern "C" void __cdecl dtor_1063DA60() {
    D_10934950.UClass::~UClass();
}
