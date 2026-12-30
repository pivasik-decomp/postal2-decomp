struct FAnimEntry105D6570 {
    char pad0[0x2c];
};

template<class T> struct TArr105D6570 {
    T* Data;
    int ArrayNum;
    int ArrayMax;
    T& operator()(int i) { return Data[i]; }
};

struct FMesh105D6570 {
    char pad0[0x114];
    TArr105D6570<FAnimEntry105D6570> Anims;
};

class FObj105D6570 {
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
    virtual FMesh105D6570* GetMesh();
    FAnimEntry105D6570* __thiscall GetAnim(int Index);
};

FAnimEntry105D6570* __thiscall FObj105D6570::GetAnim(int Index) {
    return &GetMesh()->Anims(Index);
}
