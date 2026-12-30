class UClass {
public:
    __declspec(dllimport) virtual ~UClass();
};
extern "C" UClass D_107C3AF0;
extern "C" void __cdecl dtor_1063D290() {
    D_107C3AF0.UClass::~UClass();
}
