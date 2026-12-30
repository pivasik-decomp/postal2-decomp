class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107B4E48;
extern "C" void __cdecl dtor_1063D0E0() {
    D_107B4E48.UClass::~UClass();
}
