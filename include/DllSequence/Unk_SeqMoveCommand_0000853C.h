#ifndef DLLSEQUENCE_UNK_SEQMOVECOMMAND_0000853C_H
#define DLLSEQUENCE_UNK_SEQMOVECOMMAND_0000853C_H
#include "types.h"
#include "Vec3.h"
#include "iface/Unk_iface_xy_system_sequence_ICommand.h"
// Object at +0x10 of the sequence context (role unknown): slots 13 and 14 take a vector.
class Unk_SeqMoveTarget_0000853C {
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
    virtual void vf13(const Vec3 &v);
    virtual void vf14(const Vec3 &v);
};
// Sequence command moving two vectors by a velocity per frame. Names are guesses; the offsets are the game's.
class Unk_SeqMoveCommand_0000853C : public Unk_iface_xy_system_sequence_ICommand {
public:
    Vec3 m_2c;
    Vec3 m_38;
    Vec3 m_44;
    Vec3 m_50;
    Vec3 m_5c;
    Vec3 m_68;
};
#endif
