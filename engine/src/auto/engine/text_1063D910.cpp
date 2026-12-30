class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1092E990;
extern "C" void __cdecl dtor_1063D910() {
    D_1092E990.UClass::~UClass();
}
