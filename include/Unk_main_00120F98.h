#pragma once
#include "types.h"

// a list of 0x200 id/flag halfwords and the 20-byte per-id table it consults
struct Unk_main_00120F98_Item {
    u16 m_id : 15;
    u16 m_flag : 1;
};

struct Unk_main_00120F98_List;
// the list's vtable: only slot 4 is seen called
struct Unk_main_00120F98_VTable {
    void (*m_0[4])(void);
    s32 (*m_10)(Unk_main_00120F98_List *list);
};

struct Unk_main_00120F98_List {
    const Unk_main_00120F98_VTable *m_0;
    Unk_main_00120F98_Item m_4[0x200];
};

struct Unk_main_00120F98_Info {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
};

extern const Unk_main_00120F98_Info data_0058C1AC[];
