
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)

__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct FRotator {
    int Pitch, Yaw, Roll;
    __declspec(dllimport) int IsZero() const;
};

extern int GCycleIdx;
static inline unsigned int appCycles() { return (unsigned int)__rdtsc(); }
extern unsigned int* GCycles;
extern const wchar_t GFuncName[];
extern const wchar_t GFmtStr[];

struct AActor {
    unsigned char pad_0[0x38];
    unsigned char Physics;     // 0x3c
    unsigned char pad_3d[0x19f];
    unsigned int bFlags;       // 0x1dc
    unsigned char pad_1e0[0x8];
    FRotator RotationRate;     // 0x1e8
    unsigned char pad_1f4[0xc];
    AActor* PendingTouch;      // 0x200

    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
    virtual void v72();
    virtual void physFalling(float deltaTime, int Iterations);

    void physWalking(float deltaTime, int Iterations);
    void physFlying(float deltaTime);
    void physSwimming(float deltaTime);
    void physProjectile(float deltaTime);
    void physRotating(float deltaTime);
    void physicsRotation(float deltaTime);
    void Touch(AActor* Other);
    void performPhysics(float DeltaSeconds);
};

void AActor::performPhysics(float DeltaSeconds) {
    try {
        int i1 = GCycleIdx; unsigned int* p1 = GCycles; p1[i1] -= (unsigned int)__rdtsc();
        switch (Physics) {
            case 6:
                physWalking(DeltaSeconds, 0);
                break;
            case 2:
                physFalling(DeltaSeconds, 0);
                break;
            case 8:
                physFlying(DeltaSeconds);
                break;
            case 10:
                physSwimming(DeltaSeconds);
                break;
            case 13:
                physProjectile(DeltaSeconds);
                break;
            case 14:
                physRotating(DeltaSeconds);
                break;
        }
        if (!RotationRate.IsZero() && !(bFlags & 0x100)) {
            physicsRotation(DeltaSeconds);
        }
        if (PendingTouch) {
            PendingTouch->Touch(this);
            AActor* Cur = PendingTouch;
            PendingTouch = Cur->PendingTouch;
            Cur->PendingTouch = 0;
        }
        int i2 = GCycleIdx; unsigned int* p2 = GCycles; p2[i2] += appCycles() - 12;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(GFmtStr, GFuncName);
        throw;
    }
}
