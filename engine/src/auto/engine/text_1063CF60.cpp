class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107B5358;
extern "C" void __cdecl dtor_1063CF60() {
    D_107B5358.UClass::~UClass();
}
