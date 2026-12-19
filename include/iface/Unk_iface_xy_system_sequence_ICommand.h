// hierbase (g6t925): primary base known only from RTTI (xy_system::sequence::ICommand). No vtable of its own in the game (armcc
// stores no vptr for an abstract base), so its 12 slots are the smallest vtable of its 130 derived classes
// (tools/g6/fhier.py, evidence: shared); each slot is declared as most derived headers declare it, '= 0' where
// no derived class inherits the base's own function. Data members are still declared in the derived classes.
#ifndef INCLUDE_IFACE_UNK_IFACE_XY_SYSTEM_SEQUENCE_ICOMMAND_H
#define INCLUDE_IFACE_UNK_IFACE_XY_SYSTEM_SEQUENCE_ICOMMAND_H

#include "types.h"

class Unk_iface_xy_system_sequence_ICommand {
public:
    // slots 0,1: the destructor (fhier: xy_system::sequence::ICommand::~ICommand; g6t944); inline and empty, so a
    // derived destructor stores no base vptr (DllSequence:0x0000ED5C)
    virtual ~Unk_iface_xy_system_sequence_ICommand() {}
    virtual void vf2(u32 a1) = 0;  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8(u32 a1, u32 a2, u32 a3);  // slot 8
    virtual void vf9(u32 a1, u32 a2);  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1) = 0;  // slot 11
};

#endif
