/* Engine Shard B - 100.0% match */
class FName {
public:
    int index;
};
class UFunction;
class UObject {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void ProcessEvent(UFunction* Function, void* Parms, void* Result = 0);
    __declspec(dllimport) UFunction* FindFunctionChecked(FName InName, int Global = 0);
};
extern "C" FName D_107D6A40;
extern "C" void __fastcall func_1046A460(UObject* self, int edx, int a, unsigned char b, float c, int d, float e, float f, int g) {
    struct {
        int a;
        unsigned char b;
        float c;
        int d;
        float e;
        float f;
        int g;
    } parms;
    parms.a = a;
    parms.b = b;
    parms.c = c;
    parms.d = d;
    parms.e = e;
    parms.f = f;
    parms.g = g;
    self->ProcessEvent(self->FindFunctionChecked(D_107D6A40, 0), &parms, 0);
}
