class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107B4938;
extern "C" void __cdecl dtor_1063CED0() {
    D_107B4938.UClass::~UClass();
}
