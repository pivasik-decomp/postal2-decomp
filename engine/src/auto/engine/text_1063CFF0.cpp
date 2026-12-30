class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107BEF78;
extern "C" void __cdecl dtor_1063CFF0() {
    D_107BEF78.UClass::~UClass();
}
