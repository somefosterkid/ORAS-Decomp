#ifndef DLLFIELD_UNK_DLLFIELD_POOL_00008E74_H
#define DLLFIELD_UNK_DLLFIELD_POOL_00008E74_H
#include "types.h"
#include "Unk_DList.h"
#include "DllField/Unk_DllField_vtable_00106C58.h"
// The names are guesses: only the offsets and widths are the game's.
struct Unk_DllField_Quad_00008E74 {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_C;
};
struct Unk_DllField_PoolEntry_00008E74 {  // 0x20 bytes
    u32 m_index;
    u8 m_4;
    u8 m_5;
    Unk_DllField_Quad_00008E74 m_value;
    Unk_DNode m_node;
};
struct Unk_DllField_PoolStore_00008E74 {
    Unk_DllField_PoolEntry_00008E74 m_entries[200];
    u8 m_used[200];
};
// the object behind the owner's m_28
struct Unk_DllField_Pool_00008E74 : public Unk_DllField_vtable_00106C58_Poly {
    Unk_DList m_list;
    Unk_DNode m_head;
    Unk_DllField_PoolStore_00008E74 m_store;
};
#endif
