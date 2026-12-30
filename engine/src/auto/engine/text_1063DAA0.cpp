class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_109386B8;
extern "C" void __cdecl dtor_1063DAA0() {
    D_109386B8.UClass::~UClass();
}
