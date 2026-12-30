class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107D46D0;
extern "C" void __cdecl dtor_1063D420() {
    D_107D46D0.UClass::~UClass();
}
