// Primary base of the sequence commands (RTTI xy_system::sequence::ICommand). No vtable of its own in the game (armcc
// stores no vptr for an abstract base), so its 12 slots are the smallest vtable of its derived classes
// (tools/g6/fhier.py); each slot is declared as most derived headers declare it, '= 0' where no derived class
// inherits the base's own function.
// Data members and constructor: the command factory (DllSequence:0x00001B70) clears +4, +8 and +0x28..+0x2a in every
// command it makes, before the derived vptr is stored; the smallest commands are 0x2c bytes.
#ifndef INCLUDE_IFACE_UNK_IFACE_XY_SYSTEM_SEQUENCE_ICOMMAND_H
#define INCLUDE_IFACE_UNK_IFACE_XY_SYSTEM_SEQUENCE_ICOMMAND_H

#include "types.h"
#include "DllSequence/Unk_SeqContext.h"
#include "DllSequence/Unk_SeqSlot.h"

struct Unk_SeqPlayState;

class Unk_iface_xy_system_sequence_ICommand {
public:
    Unk_iface_xy_system_sequence_ICommand() : m_4(0), m_8(0), m_28(0), m_29(0), m_2a(0) {}
    // slots 0,1: the destructor (fhier: xy_system::sequence::ICommand::~ICommand; g6t944); inline and empty, so a
    // derived destructor stores no base vptr (DllSequence:0x0000ED5C)
    virtual ~Unk_iface_xy_system_sequence_ICommand() {}
    virtual void vf2(u32 a1) = 0;  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11() = 0;  // slot 11

    // frames from the command's first frame to the current one of the sequence, -1 before it
    s32 FramesLeft() const {
        s32 start = m_1c;
        s32 now = m_c->m_2d8;
        if (start > now) {
            return -1;
        }
        return now - start;
    }

    u32 m_4;
    u32 m_8;
    Unk_SeqContext *m_c;  // state of the running sequence
    Unk_SeqSlot *m_10;  // slot table, indexed by m_18
    Unk_SeqPlayState *m_14;
    u32 m_18;  // slot index
    u32 m_1c;  // first frame
    u32 m_20;  // last frame
    u32 m_24;
    u8 m_28;
    u8 m_29;
    u8 m_2a;  // set once the command has started
};

#endif
