class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107B6288;
extern "C" void __cdecl dtor_1063D120() {
    D_107B6288.UClass::~UClass();
}
