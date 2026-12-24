#ifndef INCLUDE_DLLSEQUENCE_UNK_DLLSEQUENCE_FOLLOW_H
#define INCLUDE_DLLSEQUENCE_UNK_DLLSEQUENCE_FOLLOW_H
#include "types.h"
#include "Vec3.h"
// DllSequence 0000E270 / 0000F2D0: a command that moves a point towards a followed object until its end frame.
// Layout from the game's accesses; names are guesses.
class Unk_DllSequence_FollowTarget {
public:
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void GetPosition(Vec3 *out);   // slot 23
};
struct Unk_DllSequence_FollowSlot {
    u32 m_0;
    Unk_DllSequence_FollowTarget *m_4;
    u8 unk_8[0x10];
};
class Unk_DllSequence_Follow {
public:
    u8 unk_0[0x10];
    Unk_DllSequence_FollowSlot *m_10;
    u8 unk_14[4];
    s32 m_18;           // slot index
    s32 m_1c;           // current frame
    s32 m_20;           // end frame
    u8 unk_24[8];
    Vec3 m_2c;          // destination
    Vec3 m_38;          // step per frame
    Vec3 m_44;          // the followed object's position
};
#endif
