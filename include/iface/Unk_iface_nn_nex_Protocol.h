// hierbase (g6t925): primary base known only from RTTI (nn::nex::Protocol). No vtable of its own in the game (armcc
// stores no vptr for an abstract base), so its 21 slots are the smallest vtable of its 2 derived classes
// (tools/g6/fhier.py, evidence: shared); each slot is declared as most derived headers declare it, '= 0' where
// no derived class inherits the base's own function. Data members are still declared in the derived classes.
#ifndef INCLUDE_IFACE_UNK_IFACE_NN_NEX_PROTOCOL_H
#define INCLUDE_IFACE_UNK_IFACE_NN_NEX_PROTOCOL_H

#include "types.h"

class Unk_iface_nn_nex_Protocol {
public:
    virtual ~Unk_iface_nn_nex_Protocol() {}  // slots 0,1
    virtual void vf2() = 0;  // slot 2
    virtual void vf3(u32 a1) = 0;  // slot 3
    virtual void vf4() = 0;  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12(u32 a1);  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15();  // slot 15
    virtual void vf16() = 0;  // slot 16
    virtual void vf17();  // slot 17
    virtual void vf18();  // slot 18
    virtual void vf19();  // slot 19
    virtual void vf20(u32 a1, u32 a2) = 0;  // slot 20
};

#endif
