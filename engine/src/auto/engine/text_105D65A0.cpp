class FName {
public:
    int Index;
    __declspec(dllimport) int operator==(const FName& Other) const;
};

struct FAnimEntry105D65A0 {
    FName Name;
    char pad4[0x2c - 0x04];
};

struct FMesh105D65A0 {
    char pad0[0x114];
    FAnimEntry105D65A0* Anims;
    int NumAnims;
};

template<class T> struct TArr {
    T* Data;
    int ArrayNum;
    int ArrayMax;
    T& operator()(int i) { return Data[i]; }
};

struct FMeshT {
    char pad0[0x114];
    TArr<FAnimEntry105D65A0> Anims;
};

class FObj105D65A0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual FMesh105D65A0* GetMesh();
    FAnimEntry105D65A0* __thiscall FindAnim(FName Name);
};

FAnimEntry105D65A0* __thiscall FObj105D65A0::FindAnim(FName Name) {
    for (int i = 0; i < ((FMeshT*)GetMesh())->Anims.ArrayNum; ++i) {
        if (Name == ((FMeshT*)GetMesh())->Anims(i).Name)
            return &((FMeshT*)GetMesh())->Anims(i);
    }
    return 0;
}
