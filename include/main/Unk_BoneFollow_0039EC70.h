#ifndef INCLUDE_MAIN_UNK_BONEFOLLOW_0039EC70_H
#define INCLUDE_MAIN_UNK_BONEFOLLOW_0039EC70_H

#include "types.h"
#include "MathTypes.h"

// Types of 0x0039EC70 (offsets from its loads and stores; names are guesses).
struct Unk_Transform_0039EC70 {
    Mtx34 m_mtx;
    Vec3 m_scale;                        // +0x30
    u32 m_flags;                         // +0x3c
};
struct Unk_BoneTarget_0039EC70 {
    u8 unk_0[0x4c];
    Unk_Transform_0039EC70 m_4c;
};
class Unk_BoneNode_0039EC70 {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9();
    virtual Unk_BoneTarget_0039EC70 *vf10();
    u8 unk_4[0x30];
    Unk_Transform_0039EC70 m_34;
};
struct Unk_BoneLink_0039EC70 {
    Unk_BoneNode_0039EC70 *m_node;
    s32 m_useScale;
    s32 m_useRotate;
    s32 m_useTranslate;
};
struct Unk_BoneSource_0039EC70 {
    u8 unk_0[0xbc];
    Unk_Transform_0039EC70 m_bc;
};
struct Unk_BoneFollow_0039EC70 {
    u8 unk_0[8];
    Unk_BoneSource_0039EC70 *m_8;
    u8 unk_c[4];
    u32 m_count;                         // +0x10
    Unk_BoneLink_0039EC70 *m_links;      // +0x14
};

#endif
