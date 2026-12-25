#ifndef UNK_RESVISIT_00311AD4_H
#define UNK_RESVISIT_00311AD4_H
#include "types.h"
#include "nw_gfx_ResPtr.h"

// A resource node with one child and the visitor that walks it (0x00311AD4). Names are guesses.
struct Unk_ResNode_00311AD4 {
    u8 pad_0[8];
    s32 m_Child;        // +0x08: self-relative
};
struct Unk_ResVisitor_00311AD4 {
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void Visit(Unk_ResNode_00311AD4 *node);
};

#endif
