class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1093A808;
extern "C" void __cdecl dtor_1063DB00() {
    D_1093A808.UClass::~UClass();
}
