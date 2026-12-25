#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_MAPBLOCKMGR_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_MAPBLOCKMGR_H
#include "types.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_vtable_0010A7E0.h"

// Only the members the code touches; the names are guesses.
struct Unk_DllField_MapBlockMgr_World {
    u32 m_0;
    Unk_main_Heap *m_4;
    u8 unk_8[0xec];
    void *m_f4;
    u8 unk_f8[0x8];
    Unk_DllField_vtable_0010A7E0_Sys *m_100;
    u8 unk_104[0xc8];
    void *m_1cc;
};

struct Unk_DllField_MapBlockMgr_Heap {
    u32 m_0;
    Unk_main_Heap *m_4;
    Unk_main_Heap *GetHeap() const { return m_4; }
};

// how the field map is cut into blocks (member of the manager at +0xc)
struct Unk_DllField_MapBlockMgr_Layout {
    u8 unk_0[0xc];
    void *m_c;
};

// the manager of the field's map blocks (field::MapBlock)
struct Unk_DllField_MapBlockMgr {
    Unk_DllField_MapBlockMgr_World *m_0;
    Unk_DllField_MapBlockMgr_Heap *m_4;
    Unk_DllField_MapBlockMgr_Heap *m_8;
    Unk_DllField_MapBlockMgr_Layout m_c;
    u8 unk_1c[0x14];
    u16 m_30;  // number of blocks
    u16 m_32;  // step of the setup
    u8 unk_34[0x10];
    Unk_DllField_vtable_0010A7E0 **m_44;  // the blocks
    void *m_48;
    u8 unk_4c[0x8];
    u32 m_54;  // archive id
    s32 m_58;
    u8 unk_5c[0x8];
    void **m_64;  // the animations, m_68 entries
    u32 m_68;
    u8 unk_6c[0x10];
    void *m_7c;
    u8 unk_80[0x40];
    void *m_c0;  // heap

    Unk_DllField_vtable_0010A7E0 *GetBlock(u32 i) const { return m_44[i]; }
    u32 GetCount() const { return m_30; }
};
#endif
