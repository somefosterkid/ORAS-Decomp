//@flags: fpreg
//! 0x001EA688 sub_main_001EA688
#include "types.h"
#include "gdata/main.h"
#include "main/Unk_Record_001EB164.h"
#include "main/sub_main_001EA688.h"
#include "main/sub_main_002E7078.h"
#include "proto/sub_main_0011F074.h"

static __forceinline const Unk_MsgPathEntry &GetEntry(u32 kind) {
    if ((s32)kind >= 5) sub_main_0011F074(0, 0, 0);
    return data_00581B58.m_entries[kind];
}

extern "C" void sub_main_001EA688(void *unused, void *obj, u32 kind, s32 index) {
    if (kind >= 5) sub_main_0011F074(0, 0, 0);
    const Unk_MsgPathEntry *e = &GetEntry(kind);
    if (index >= e->m_4) sub_main_0011F074(0, 0, 0);
    sub_main_002E7078(obj, 0x105, 0x104, L"%ls/%ls/%03d", data_0061796C, GetEntry(kind).m_0, index);
}
