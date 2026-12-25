#ifndef DLLFIELD_UNK_FIELDBASE_00070CA8_H
#define DLLFIELD_UNK_FIELDBASE_00070CA8_H

#include "types.h"
#include "MathTypes.h"
#include "main/Vec2.h"

// g6t1181: the base of the objects built through DllField:0x00070CA8 (names unknown). Each subclass declares its
// own view of the fields from m_18 on; the base call keeps the last argument (the block at m_28) untyped.
struct Unk_FieldBase_00070CA8 {
    u32 m_0[2];
    u32 m_8;
    u32 m_c[3];
};

struct Unk_000C3168_Src;

struct Unk_000C3168_Obj {
    virtual void Unk0();
    virtual void Unk1();
    virtual void Unk2(void *arg);
    virtual s32 Unk3(void *arg);
};

//softfp-evidence: DllField:0x000C3168 (vstr s0,[sp] before the call)
extern "C" __softfp void sub_DllField_00070CA8(Unk_FieldBase_00070CA8 *self, Unk_000C3168_Src *src, s32 a2, s32 a3,
                                               void *mem);
extern "C" s32 sub_DllField_00003A70(s32 id);
extern "C" void sub_DllField_00003A78(s32 id);

#endif
