//@flags: fpreg
#include "Unk_main_vtable_005D4C40.h"

extern "C" s8 data_00616EAD[];
u32 sub_001FCF40();
s8 sub_001FF37C();
u32 sub_001FF3EC(const void* entry);
s32 sub_004A9B6C(Unk_main_vtable_005D4C40* p);

//! 0x001FEB60 Unk_main_vtable_005D4C40::Dispatch
s32 Unk_main_vtable_005D4C40::Dispatch(u32 id, const u8* data, u32 size) {
    if (field_4 == 0) return (s32)0xC8810BEA;
    if (size > 0x2800) return (s32)0xC8E10BE9;
    if (id == 0x8c) { m_flag[0] = *data; return sub_001FEDB8(); }
    if (id == 0x8d) { m_flag[1] = *data; return sub_001FEDB8(); }
    if (id == 0x8e) { m_flag[2] = *data; return sub_001FEDB8(); }
    if (id == 0x8f) { m_flag[3] = *data; return sub_001FEDB8(); }
    if (id - 0x65 >= 0x63) return (s32)0xE0E10BFD;
    if (size != 0 && data != 0) return vf12(data, size, field_4, id, 0x14);
    return vf9(field_4, id, 0, 0, 0);
}

// Not matched (see NEXT.txt): Load 0x001FEC74 (mid-body v6K nop), Probe 0x001FEF20 (game reloads the flag byte after the store),
// constructor 0x001FF248 (game keeps the zero in r5 and pushes r6).
