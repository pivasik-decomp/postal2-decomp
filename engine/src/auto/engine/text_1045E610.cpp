class AActor;
class UClass {
public:
    __declspec(dllimport) AActor* GetDefaultActor();
};
class UObject {
public:
    __declspec(dllimport) UClass* GetClass() const;
};
class AActor : public UObject {
public:
    unsigned char Pad[0x68];
    float Health;
    float __thiscall func_1045E610();
};
float AActor::func_1045E610() {
    float R = 1.0f - Health / GetClass()->GetDefaultActor()->Health;
    return R < 0.0f ? 0.0f : (R < 1.0f ? R : 1.0f);
}
