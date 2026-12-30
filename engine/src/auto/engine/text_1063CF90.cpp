class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107B9EF8;
extern "C" void __cdecl dtor_1063CF90() {
    D_107B9EF8.UClass::~UClass();
}
