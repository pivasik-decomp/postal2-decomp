/* 1 function from 0x10577160 to 0x105771C1 */
#include "common.h"

extern const f32 D_1066DD30;
extern const f32 D_106512C0;

struct AnimSeqObj {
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
    virtual void* GetSeq(s32 Name); // 0xB0
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
    virtual f32 GetSeqRate(void* Seq); // 0xC4

    s32 __thiscall EnsureChannel(s32 Channel);
    s32* __thiscall GetChannelSeq(s32* out, s32 Channel);
    f32 __thiscall func_10577160(s32 Channel);
};

f32 __thiscall AnimSeqObj::func_10577160(s32 Channel) {
    if (!EnsureChannel(Channel))
        return D_1066DD30;
    s32 tmp;
    s32 seqName = *GetChannelSeq(&tmp, Channel);
    void* seq = GetSeq(seqName);
    f32 rate = GetSeqRate(seq);
    if (rate == D_106512C0)
        return D_1066DD30;
    return rate;
}
