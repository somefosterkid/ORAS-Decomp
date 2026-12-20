// hierbase (g6t925): primary base known only from RTTI (nw::io::FileStream). No vtable of its own in the game (armcc
// stores no vptr for an abstract base), so its 22 slots are the smallest vtable of its 4 derived classes
// (tools/g6/fhier.py, evidence: shared); each slot is declared as most derived headers declare it, '= 0' where
// no derived class inherits the base's own function. Data members are still declared in the derived classes.
#ifndef INCLUDE_IFACE_UNK_IFACE_NW_IO_FILESTREAM_H
#define INCLUDE_IFACE_UNK_IFACE_NW_IO_FILESTREAM_H

#include "types.h"

class Unk_iface_nw_io_FileStream {
public:
    virtual void vf0();  // slot 0
    virtual void vf1() = 0;  // slot 1
    virtual void vf2() = 0;  // slot 2
    virtual void vf3() = 0;  // slot 3
    virtual void vf4() = 0;  // slot 4
    virtual void vf5() = 0;  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9(u32 a1, u32 a2, u32 a3) = 0;  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14() = 0;  // slot 14
    virtual void vf15() = 0;  // slot 15
    virtual void vf16(u32 a1, u32 a2) = 0;  // slot 16
    virtual void vf17();  // slot 17
    virtual void vf18();  // slot 18
    virtual void vf19() = 0;  // slot 19
    virtual void vf20() = 0;  // slot 20
    virtual void vf21() = 0;  // slot 21
};

#endif
