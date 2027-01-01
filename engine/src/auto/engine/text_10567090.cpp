// --- repacked from Worker 3 Wave 10 (0x105675C0) ---
enum EName75C0 { NAME_None75C0 = 0 };
struct FName75C0 { int Index; __declspec(dllimport) FName75C0(EName75C0 E); };
class UObject75C0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void va(); virtual void vb();
    virtual void vc(); virtual void vd(); virtual void ve(); virtual void vf();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
    virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
    virtual void v50();
    virtual void PlayAnim(int Chan, FName75C0 Name, float Rate, float Tween, int bLoop);
};
struct FFrame75C0 { unsigned char pad[0x8]; UObject75C0* Object; unsigned char* Code; };
typedef void (UObject75C0::*Native75C0)(FFrame75C0& Stack, void* const Result);
__declspec(dllimport) extern Native75C0 GNatives[];
struct UHolder75C0 : public UObject75C0 {
    void execPlayAnim(FFrame75C0& Stack, void* Result);
};
void UHolder75C0::execPlayAnim(FFrame75C0& Stack, void* Result) {
    FName75C0 Name(NAME_None75C0);
    int B1 = *Stack.Code++; (Stack.Object->*GNatives[B1])(Stack, &Name);
    float Rate = 1.f;
    int B2 = *Stack.Code++; (Stack.Object->*GNatives[B2])(Stack, &Rate);
    float Tween = 0.f;
    int B3 = *Stack.Code++; (Stack.Object->*GNatives[B3])(Stack, &Tween);
    int Chan = 0;
    int B4 = *Stack.Code++; (Stack.Object->*GNatives[B4])(Stack, &Chan);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        (Stack.Object->*GNatives[0x42])(Stack, 0);
    }
    PlayAnim(Chan, Name, Rate, Tween, 0);
}
