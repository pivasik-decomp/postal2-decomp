class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107D53F8;
extern "C" void __cdecl dtor_1063D430() {
    D_107D53F8.UClass::~UClass();
}
