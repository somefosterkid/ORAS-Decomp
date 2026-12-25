#ifndef UNK_ANIMVIEW_G6T4843_H
#define UNK_ANIMVIEW_G6T4843_H
#include "types.h"
#include "main/Unk_0014D580.h"

// guessed classes: only the offsets and vtable slot are the game's
struct Unk_AnimViewSub34 {
    u8 unk_0[0x10];
    gfl::grp::RenderTargetController *m_10;
};
class Unk_AnimView34 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual gfl::grp::RenderTargetController *GetController();  // +0x14
    u8 unk_4[0x19C - 4];
    u8 m_19c;
    Unk_AnimViewSub34 *m_1a0;
};
struct Unk_AnimViewOwner34 {
    u8 unk_0[0x18];
    Unk_AnimView34 *m_18;
};
#endif
