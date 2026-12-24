#ifndef DLLHOLOGRAMMAIL_UNK_DLLHOLOGRAMMAIL_SLIDE_H
#define DLLHOLOGRAMMAIL_UNK_DLLHOLOGRAMMAIL_SLIDE_H
#include "types.h"
#include "main/Unk_sub_004E812C_Arg0.h"
// The class and member names are guesses: only the offsets are the game's.
struct Unk_DllHologramMail_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};
struct Unk_DllHologramMail_Node {
    u8 pad_0[0x15c];
    Unk_DllHologramMail_Vec3 m_15c;
};
struct Unk_DllHologramMail_Mover {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(const Unk_DllHologramMail_Vec3 &from, const Unk_DllHologramMail_Vec3 &to, u32 frames, void *arg);
};
struct Unk_DllHologramMail_SlideOwner {
    u8 pad_0[4];
    void *m_4;
};
struct Unk_DllHologramMail_Slide {
    u8 pad_0[4];
    Unk_DllHologramMail_SlideOwner *m_4;
    u8 pad_8[8];
    Unk_sub_004E812C_Arg0 *m_10;
    u8 pad_14[0xC];
    signed char m_20;
    Unk_DllHologramMail_Mover *m_24;
    bool m_28;
};
#endif
