#ifndef DLLBATTLE_UNK_DLLBATTLE_000295E0_H
#define DLLBATTLE_UNK_DLLBATTLE_000295E0_H
#include "types.h"
struct Unk_DllBattle_000295E0_Packed {
    u32 m_kind : 3;
    u32 m_value3 : 6;
    u32 m_value4 : 6;
    u32 m_rest : 17;
};
struct Unk_DllBattle_000295E0_Obj {
    u8 m_unk00[0xC];
    void *m_handle[11];
    Unk_DllBattle_000295E0_Packed m_packed[11];
    u32 m_64[11];
    u32 m_list[11][10];
    u32 m_count[11];
    u32 m_used[11];
};
#endif
