class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107B6CA8;
extern "C" void __cdecl dtor_1063CFC0() {
    D_107B6CA8.UClass::~UClass();
}
