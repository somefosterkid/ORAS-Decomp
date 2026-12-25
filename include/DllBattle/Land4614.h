#ifndef INCLUDE_DLLBATTLE_LAND4614_H
#define INCLUDE_DLLBATTLE_LAND4614_H

#include "types.h"

struct Unk_main_Heap;

// g6t4614: the 0x28-byte effect request DllBattle 000A6358 fills. Names are guesses.
struct Unk_DllBattle_4614_EffectReq {
    u8 m_type;
    u32 m_res;
    s32 m_id;
    u8 m_flag;
    s32 m_handle;
    Unk_main_Heap *m_14;    // heap too (0x004055EC)
    Unk_main_Heap *m_heap;
    s32 m_size;
    void *m_data;
    void *m_24;
};
struct Unk_DllBattle_4614_Server;  // the object DllBattle 0006228C reads

extern u16 data_DllBattle_000DB56C[];

#endif
