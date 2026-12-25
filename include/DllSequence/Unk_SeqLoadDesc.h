// The "create the models" command of DllSequence:0x0000656C: one model of class A, then one model per part of the
// data at +0x3C. Names are unknown; offsets and vtable slots are the game's.
#ifndef DLLSEQUENCE_UNK_SEQLOADDESC_H
#define DLLSEQUENCE_UNK_SEQLOADDESC_H

#include "types.h"
#include "DllSequence/Unk_SeqContext.h"

// The request handed to slot 11 of the part models.
struct Unk_SeqLoadDesc {
    s32 m_0;
    s32 m_4;
    s32 m_8;

    // sets only +4: armcc then stores it apart from the other two words
    __forceinline Unk_SeqLoadDesc() : m_4(0) {}
};

struct Unk_SeqMainModel {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Load(void *a1, void *a2, u32 a3, s32 a4);
};

struct Unk_SeqPartModel {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void Load(void *a1, void *a2, void *data, s32 part, Unk_SeqLoadDesc *desc);
};

struct Unk_SeqPartsCommand {
    u32 m_0[3];
    Unk_SeqContext *m_c;
    u32 m_10[9];
    s32 m_34;
    u32 m_38;
    void *m_3c;
    u32 m_40;
    Unk_SeqPartModel **m_44;
    Unk_SeqMainModel *m_48;
    s32 m_4c;
};

#endif
