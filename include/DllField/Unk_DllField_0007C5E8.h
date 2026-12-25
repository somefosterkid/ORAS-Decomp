#ifndef DLLFIELD_UNK_0007C5E8_H
#define DLLFIELD_UNK_0007C5E8_H

#include "types.h"

// The animation object driven by DllField:0x0007C5E8; only the vtable slots it calls are typed.
struct Unk_DllField_Anim_0007C5E8 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC();
    virtual void vC0(); virtual void vC4();
    virtual bool IsValid(u32 id);       // +0xC8
    virtual void SetFrame(u32 id, f32 frame); // +0xCC
    virtual f32 GetFrame(u32 id);       // +0xD0
    virtual void vD4();
    virtual f32 GetStep(u32 id);        // +0xD8
    virtual void vDC(); virtual void vE0(); virtual void vE4();
    virtual f32 GetFrameMax(u32 id);    // +0xE8
    virtual void vEC(); virtual void vF0(); virtual void vF4();
    virtual bool IsStop(u32 id);        // +0xF8
    virtual bool IsOnce(u32 id);        // +0xFC
};

struct Unk_DllField_Holder_0007C5E8 {
    u8 m_0[0x15c];
    Unk_DllField_Anim_0007C5E8 *m_15c[1];
};

#endif
