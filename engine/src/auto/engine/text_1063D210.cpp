class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107B8FE0;
extern "C" void __cdecl dtor_1063D210() {
    D_107B8FE0.UClass::~UClass();
}
