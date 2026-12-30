class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107BDB58;
extern "C" void __cdecl dtor_1063CFE0() {
    D_107BDB58.UClass::~UClass();
}
