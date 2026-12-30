
enum EName { NAME_None = 0 };
struct __declspec(dllimport) FName {
    int Index;
    FName(EName);
};
struct __declspec(dllimport) FOutputDevice {
    void Logf(const wchar_t* Fmt, ...);
};
__declspec(dllimport) extern FOutputDevice* GError;
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);

struct FPolyInfo {
    unsigned char pad_0[0x40];
    int A;
    int B;
    unsigned char pad_48[0x28];
    int C;
    unsigned char pad_74[4];
};

struct FZeroParam { unsigned char B,G,R,A; };

struct AActor {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual void v28();
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27(); virtual void v28_(); virtual void v29(); virtual void v30();
    virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v98(FZeroParam x);
    virtual void v39();
    virtual void vA0(int a, int b);
    virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46();
    virtual void vBC(int val, int slot);

    void FinishObj(int a, int b);

    unsigned char pad_4[0x34];
    unsigned char Type;
    unsigned char pad_39[0x47];
    unsigned char Flag;
};

struct FNode {
    int* Verts;
    int NumVerts;
    int pad_8;
    int Mode;
    AActor* Actor;
};

struct UClass { int dummy; };
extern UClass GClass_1093C690;
extern AActor* __cdecl SpawnObj(UClass* Cls, void* Outer, FName Name, unsigned long Flags);

extern const wchar_t GLogFmt[];
extern const wchar_t GFuncName[];
extern const wchar_t GFmtStr[];

struct FBuilder {
    unsigned char pad_0[0x80];
    void* Outer;
    unsigned char pad_84[0x1fc];
    FPolyInfo Polys[33];
    unsigned char pad_after[0x125c - 0x280 - 33 * 0x78];
    FNode* Nodes;
    int NumNodes;

    void Build();
};

void FBuilder::Build() {
    try {
        for (int i = 0; i < NumNodes; i++) {
            FNode& N = Nodes[i];
            if (N.Mode == 1) {
                N.Actor = SpawnObj(&GClass_1093C690, Outer, NAME_None, 4);
                Nodes[i].Actor->Flag = 0;
                Nodes[i].Actor->Type = 5;
                Nodes[i].Actor->vA0((*(FPolyInfo**)&Polys[Nodes[i].Verts[0]].pad_0[0])->A, (*(FPolyInfo**)&Polys[Nodes[i].Verts[0]].pad_0[0])->B);
                Nodes[i].Actor->v28();
                AActor* A = Nodes[i].Actor; FZeroParam z = {0,0,0,0}; A->v98(z);
                FNode* N2 = &Nodes[i];
                switch (N2->NumVerts) {
                    case 5:
                    case 4:
                        Nodes[i].Actor->vBC(Polys[Nodes[i].Verts[3]].C, 9);
                    case 3:
                        Nodes[i].Actor->vBC(Polys[Nodes[i].Verts[2]].C, 8);
                    case 2:
                        Nodes[i].Actor->vBC(Polys[Nodes[i].Verts[1]].C, 7);
                    case 1:
                        Nodes[i].Actor->vBC(Polys[Nodes[i].Verts[0]].C, 6);
                        break;
                    default:
                        GError->Logf(GLogFmt, Nodes[i].NumVerts);
                        break;
                }
                Nodes[i].Actor->FinishObj(1, 1);
            }
        }
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(GFmtStr, GFuncName);
        throw;
    }
}
