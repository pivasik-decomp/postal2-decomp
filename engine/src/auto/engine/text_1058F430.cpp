// --- repacked from src/auto/engine/text_1058F880.cpp (0x1058F880) ---
class FVector { public: float X, Y, Z; };
class __declspec(dllimport) FBox {
public:
    FVector Min, Max;
    unsigned char IsValid;
    FVector GetCenter() const;
};
struct Obj1058F880 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74();
    virtual FBox GetBox(void* A);
    FVector func_1058F880(void* A);
};
FVector Obj1058F880::func_1058F880(void* A) {
    return GetBox(A).GetCenter();
}
