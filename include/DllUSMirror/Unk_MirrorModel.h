#ifndef DLLUSMIRROR_UNK_MIRRORMODEL_H
#define DLLUSMIRROR_UNK_MIRRORMODEL_H
#include "types.h"

struct Unk_MirrorSeq;
struct Unk_MirrorItem;
struct FieldMoveActor;
// the list of the parts to mirror: only slots 27 and 28 are called (DllUSMirror:00000208)
struct Unk_MirrorList {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23(); virtual void vf24();
    virtual void vf25(); virtual void vf26();
    virtual u32 Count();
    virtual Unk_MirrorItem *Get(s16 i);
};
struct Unk_MirrorPart {
    u8 unk_0[0xc];
    Unk_MirrorList *m_c;
    u8 unk_10[4];
    u32 m_14;
};
struct Unk_MirrorModel {
    u8 unk_0[0x1f4];
    Unk_MirrorPart m_part;
};
#endif
