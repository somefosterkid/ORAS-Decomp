// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DB0D0_H
#define INCLUDE_UNK_MAIN_VTABLE_005DB0D0_H

#include "types.h"


#include "main/sub_main_00133150.h"

// A lock as LibManager holds it: a cleared first word, then the set-up call. Names guessed.
struct Unk_main_Lock00133150 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    Unk_main_Lock00133150() : m_0(0) { sub_main_00133150(this); }
};

// module code.bin; vtable of 2 slots
// RTTI: ...::LibManager; g6t3067: constructed by the static initialiser at code.bin 0x004FF7DC
class Unk_main_vtable_005DB0D0 {
public:
    Unk_main_vtable_005DB0D0() : m_10(0), m_14(0), m_18(0) {}
    virtual ~Unk_main_vtable_005DB0D0();  // slots 0,1
    Unk_main_Lock00133150 m_4;
    u32 m_10;
    u32 m_14;
    u32 m_18;
};

// 32-bit layout: at least 0x18 bytes (highest member seen); allocation sites disagree or are absent
#endif
