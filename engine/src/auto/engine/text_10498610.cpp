/* Engine Shard B Wave 2 - 100.0% match */
__declspec(dllimport) extern int GIsScriptable;
__declspec(dllimport) void GInitRunaway();
struct Sub {
    char pad[0x36c];
    unsigned int b0 : 2;
    unsigned int b2 : 1;
};
struct UObject {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void ProcessEvent(void* fn, void* parms, void* res);
    char pad[0x80 - 4];
    Sub* sub;
};
extern "C" void __fastcall func_10498610(UObject* self, int edx, void* fn, int a, int b) {
    int oldScript = GIsScriptable;
    GIsScriptable = 1;
    unsigned int oldBit = self->sub->b2;
    self->sub->b2 = 1;
    if (fn) {
        GInitRunaway();
        self->ProcessEvent(fn, 0, 0);
    }
    GIsScriptable = oldScript;
    self->sub->b2 = oldBit;
}
