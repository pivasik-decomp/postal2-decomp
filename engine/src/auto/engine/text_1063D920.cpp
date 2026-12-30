class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_1092F8A8;
extern "C" void __cdecl dtor_1063D920() {
    D_1092F8A8.UClass::~UClass();
}
