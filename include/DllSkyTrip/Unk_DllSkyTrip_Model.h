// the model objects of the sky trip scene (MainProc +0xAC and +0xB0 hold them); vtable slots are named by their byte offset; only the signatures called are known, names are guesses
#ifndef INCLUDE_UNK_DLLSKYTRIP_MODEL_H
#define INCLUDE_UNK_DLLSKYTRIP_MODEL_H

#include "types.h"

#include "MathTypes.h"

struct Unk_DllSkyTrip_Model {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3C(Mtx34 *out);
    virtual void SetVisible(u32 visible);  // slot 16 (+0x40)
    virtual void v44(); virtual void SetActive(u32 active);  // slot 18 (+0x48)
    virtual void v4C();
    virtual void v50(); virtual void v54();
    virtual s32 v58();
    virtual void v5C(); virtual void v60(); virtual void v64();
    virtual const Mtx34 *v68(s32 index);
    virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78();
    virtual void v7C(); virtual void v80(); virtual void v84(); virtual void v88();
    virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98();
    virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8();
    virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8();
    virtual void vBC(); virtual void vC0(); virtual void vC4(); virtual void vC8();
    virtual void vCC(s32 index);
    virtual void vD0();
    virtual void vD4(s32 index, f32 value);
    virtual void vD8(); virtual void vDC(); virtual void vE0(); virtual void vE4();
    virtual void vE8(s32 index);
    virtual void vEC(); virtual void vF0(); virtual void vF4(); virtual void vF8();
    virtual void vFC(); virtual void v100(); virtual void v104();
    virtual void v108(u32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
};

#endif
