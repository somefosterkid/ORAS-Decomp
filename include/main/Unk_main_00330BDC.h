#ifndef INCLUDE_MAIN_UNK_MAIN_00330BDC_H
#define INCLUDE_MAIN_UNK_MAIN_00330BDC_H

#include "types.h"

// The word pair at +0xc: its setter lies behind the caller in the game (the names are guesses).
struct Unk_main_00330BDC_Value {
    u32 m_0;
    u32 m_4;
};
template <class T> void sub_00330C40(T *value, u32 v);
template <class T> void sub_00330C40(T *value, u32 v) { value->m_4 = v; }

struct Unk_main_00330BDC_Slot {
    s32 m_id;
    u32 m_4;
};

class Unk_main_00330BDC {
public:
    void Start(u32 v);

    u8 unk_0[0xc];
    Unk_main_00330BDC_Value m_value;       // +0xc
    u8 unk_14[0x204];
    Unk_main_00330BDC_Slot m_slots[9];     // +0x218
    u8 m_started;                          // +0x260
    u8 m_261;
};

#endif
