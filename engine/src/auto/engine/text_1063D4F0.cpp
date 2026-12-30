class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107DA058;
extern "C" void __cdecl dtor_1063D4F0() {
    D_107DA058.UClass::~UClass();
}
