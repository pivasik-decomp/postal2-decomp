__declspec(dllimport) extern int GIsScriptable;
__declspec(dllimport) void __cdecl GInitRunaway();
struct Level {
    char pad[0x36c];
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    unsigned int b2 : 1;
};
struct Actor {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(void*, int, int);
    char pad[0x7c];
    Level* XLevel;
};
void __fastcall func_10498610(Actor* self, int edx, void* arg, int a2, int a3) {
    int SavedIsScriptable = GIsScriptable;
    GIsScriptable = 1;
    unsigned int SavedFlag = self->XLevel->b2;
    self->XLevel->b2 = 1;
    if (arg) {
        GInitRunaway();
        self->v10(arg, 0, 0);
    }
    GIsScriptable = SavedIsScriptable;
    self->XLevel->b2 = SavedFlag;
}
