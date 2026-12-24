#ifndef DLLSEQUENCE_UNK_SEQFOLLOWCMD_H
#define DLLSEQUENCE_UNK_SEQFOLLOWCMD_H
#include "types.h"
#include "Vec3.h"
#include "iface/Unk_iface_xy_system_sequence_ICommand.h"
// A scene object held by a slot. Only the virtual slots 22..25 are used here; names are guesses.
class Unk_SeqSceneObj {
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
    virtual void SetPosition(const Vec3 &pos);  // slot 22
    virtual s32 FindNode(const char *name);     // slot 23
    virtual void SetRotation(const Vec3 &rot);  // slot 24
    virtual void GetNodeMatrix(s32 node, f32 (*mtx)[4]);  // slot 25
};
// Layout of Unk_SeqSlot with the object at +4 named (pad_4 there); to be folded into Unk_SeqSlot.h.
struct Unk_SeqFollowSlot {
    void *m_0;
    Unk_SeqSceneObj *m_4;
    Unk_SeqSceneObj *m_8;
    struct Unk_SeqFollowPose *m_c;
    void *m_particle;
    s32 m_14;
};
// The slot object's position (+0x228) and rotation (+0x240).
struct Unk_SeqFollowPose {
    u8 pad_0[0x228];
    Vec3 m_228;
    u8 pad_234[0x240 - 0x234];
    Vec3 m_240;
};
// The command of Unk_DllSequence_vtable_000188DC: one slot follows a node of another slot.
class Unk_SeqFollowCmd : public Unk_iface_xy_system_sequence_ICommand {
public:
    u32 m_2c;       // slot that is followed
    char m_30[0x10];  // node name
};
#endif
