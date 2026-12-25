#ifndef INCLUDE_UNK_DLLBAG_MAINSYSTEMWORK_H
#define INCLUDE_UNK_DLLBAG_MAINSYSTEMWORK_H

#include "types.h"
class Unk_main_vtable_005DE8D4;

// g6t374: the object app::bag::MainSystem (Unk_DllBag_vtable_00015C68) keeps at +0x8 (m_8).
// Fields from the access widths of every MainSystem method's draft (both games); the four
// words at +0x2c..+0x38 are only passed on as the first argument of other functions, so they
// are object pointers. Names are offsets: the meaning is not known yet.
struct Unk_DllBag_MainSystemWork {
    u8 m_0;  // compared with 0/1/2 (a mode), 40 reads
    u8 m_1;  // low 4 bits used
    u16 m_2;
    u8 unk_4[0x20];
    s32 m_24;
    s32 m_28;
    Unk_main_vtable_005DE8D4 *m_2c;
    void *m_30;
    void *m_34;
    void *m_38;
    u32 m_3c;
    u16 m_40;  // item number handed back
    u16 m_42;
};

#endif
