static inline float appAbs(float F) { return F >= 0.0f ? F : -F; }

template<class T>
struct TArray {
    T* Data;
    int ArrayNum;
    int ArrayMax;
    T& operator()(int i) { return Data[i]; }
    int Num() const { return ArrayNum; }
};

class FVector {
public:
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    __declspec(dllimport) FVector operator*(float Scale) const;
    FVector operator+(const FVector& V) const {
        return FVector(X + V.X, Y + V.Y, Z + V.Z);
    }
    FVector operator-(const FVector& V) const {
        return FVector(X - V.X, Y - V.Y, Z - V.Z);
    }
    FVector& operator+=(const FVector& V) {
        X += V.X; Y += V.Y; Z += V.Z; return *this;
    }
};

struct FQuat {
    float X, Y, Z, W;
    FQuat() {}
    FQuat(float InX, float InY, float InZ, float InW) : X(InX), Y(InY), Z(InZ), W(InW) {}
    FQuat operator-() const { return FQuat(-X, -Y, -Z, -W); }
    FQuat operator-(const FQuat& Q) const { return FQuat(X - Q.X, Y - Q.Y, Z - Q.Z, W - Q.W); }
    FQuat operator+(const FQuat& Q) const { return FQuat(X + Q.X, Y + Q.Y, Z + Q.Z, W + Q.W); }
    float SizeSquared() const { return Y * Y + X * X + Z * Z + W * W; }
};

struct AnalogTrack {
    unsigned int Flags;
    TArray<FQuat> KeyQuat;
    TArray<FVector> KeyPos;
    TArray<float> KeyTime;
};

struct MotionChunk {
    unsigned char pad00[0x0c];
    float TrackTime;
    unsigned char pad10[0x14];
    AnalogTrack* Tracks;
};

struct RootMotionCtx {
    unsigned char pad00[0x164];
    float LastTime;
    unsigned char pad168[0x208 - 0x168];
    int bLooped;
};

extern "C" void __cdecl func_10573870(FQuat* A, FQuat* B);
extern "C" void __cdecl func_105766C0(FQuat* A, FQuat* B, float Alpha, FQuat* Out);
static inline void AlignQuat(const FQuat& A, FQuat& B) {
    if ((B - A).SizeSquared() > (B + A).SizeSquared()) {
        B.X = -B.X; B.Y = -B.Y; B.Z = -B.Z; B.W = -B.W;
    }
}

extern "C" void __cdecl func_1057BA60(
    MotionChunk* Anim,
    int BoneIdx,
    float Time,
    FQuat* OutQuat,
    FVector* OutPos,
    RootMotionCtx* RootCtx,
    int bRootMotion)
{
    int bWrap = 0;
    int bLoopedBack = 0;
    AnalogTrack* T = &Anim->Tracks[BoneIdx];
    int NumKeys = T->KeyTime.Num();
    int LastKey = NumKeys - 1;
    int Key1;

    if (NumKeys <= 1) {
        Key1 = 0;
    } else if (NumKeys > 30) {
        float* Times = T->KeyTime.Data;
        if (*(unsigned int*)&Time < *(unsigned int*)&Times[1]) {
            Key1 = 0;
        } else if (*(unsigned int*)&Times[LastKey] <= *(unsigned int*)&Time) {
            Key1 = LastKey;
        } else {
            int Index = LastKey >> 1;
            int Step = Index;
            int It = 0;
            do {
                It++;
                if (Step > 1) {
                    Step >>= 1;
                }
                if (Index >= LastKey) {
                    Key1 = LastKey;
                    goto found_key;
                }
                if (*(unsigned int*)&Time < *(unsigned int*)&T->KeyTime(Index)) {
                    Index -= Step;
                    if (Index < 0) {
                        Index = 0;
                    }
                } else if (*(unsigned int*)&T->KeyTime(Index + 1) > *(unsigned int*)&Time) {
                    Key1 = Index;
                    goto found_key;
                } else {
                    Index += Step;
                    if (Index > LastKey) {
                        Index = LastKey;
                    }
                }
            } while (It < 32);
            Key1 = Index;
        }
    } else {
        for (Key1 = 1; Key1 < NumKeys; Key1++) {
            if (*(unsigned int*)&Time < *(unsigned int*)&T->KeyTime(Key1)) {
                Key1--;
                if (Key1 != -1) {
                    goto found_key;
                }
                break;
            }
        }
        Key1 = LastKey;
    }

found_key:
    int Key2 = Key1 + 1;
    if (Key2 >= T->KeyTime.Num()) {
        Key2 = 0;
        bWrap = 1;
    }

    if (bRootMotion) {
        if (RootCtx->LastTime > Time) {
            bLoopedBack = 1;
        }
        RootCtx->LastTime = Time;
    }

    float Alpha = 0.0f;
    if (Key1 != Key2) {
        float Delta;
        if (bWrap) {
            Delta = Anim->TrackTime - T->KeyTime(Key1);
        } else {
            Delta = T->KeyTime(Key2) - T->KeyTime(Key1);
        }
        Delta = appAbs(Delta);
        if (Delta > 1.e-4f) {
            Alpha = (Time - T->KeyTime(Key1)) / Delta;
        } else {
            Alpha = 1.0f;
        }
    }

    if (bRootMotion && bLoopedBack) {
        RootCtx->bLooped = 1;
    }

    if (Key1 == Key2 || Alpha == 0.0f) {
        *OutQuat = T->KeyQuat(Key1);
        if (T->KeyPos.Num() <= 1) {
            *OutPos = T->KeyPos(0);
        } else {
            *OutPos = T->KeyPos(Key1);
        }
        return;
    }

    FQuat* Quats = T->KeyQuat.Data;
    FQuat Q1 = Quats[Key1];
    FQuat Q2 = Quats[Key2];
    if (bWrap) {
        AlignQuat(Q1, Q2);
    }
    if (bRootMotion) {
        if (bWrap) {
            const FQuat& LastQ = Quats[T->KeyQuat.Num() - 1];
            Q2 = LastQ;
            AlignQuat(Q1, Q2);
        } else if (bLoopedBack) {
            const FQuat& LastQ = Quats[T->KeyQuat.Num() - 1];
            Q1 = LastQ;
            Q2 = LastQ;
            func_10573870(&Q2, &Q1);
        }
    }
    func_105766C0(&Q1, &Q2, Alpha, OutQuat);

    if (T->KeyPos.Num() <= 1) {
        *OutPos = T->KeyPos(0);
        return;
    }

    FVector P1 = T->KeyPos(Key1);
    FVector P2 = T->KeyPos(Key2);
    if (bRootMotion) {
        if (bWrap) {
            P2 += (T->KeyPos(T->KeyPos.Num() - 1) - T->KeyPos(0));
        } else if (bLoopedBack) {
            P1 += (T->KeyPos(T->KeyPos.Num() - 1) - T->KeyPos(0));
            P2 += (T->KeyPos(T->KeyPos.Num() - 1) - T->KeyPos(0));
        }
    }
    *OutPos = P1 + (P2 - P1) * Alpha;
}
