class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107BC738;
extern "C" void __cdecl dtor_1063CEB0() {
    D_107BC738.UClass::~UClass();
}
