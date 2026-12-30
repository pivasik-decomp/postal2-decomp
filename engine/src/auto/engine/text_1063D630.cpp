class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107E4A80;
extern "C" void __cdecl dtor_1063D630() {
    D_107E4A80.UClass::~UClass();
}
