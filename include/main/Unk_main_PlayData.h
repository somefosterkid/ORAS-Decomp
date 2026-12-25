#ifndef UNK_MAIN_PLAYDATA_H
#define UNK_MAIN_PLAYDATA_H

#include "types.h"
#include "Unk_main_vtable_005DF63C.h"
#include "main/Unk_003B62C8.h"
#include "main/Unk_main_struct_0045EE40.h"
#include "main/sub_main_0045EDA4.h"

// The player object PlayData keeps at +0x4; only its party is known here.
struct Unk_main_PlayData_Player {
    u8 unk_0[0x14];
    Unk_003B62C8 *m_14;  // the party
};

extern "C" {
Unk_main_CalendarTime sub_main_0014643C();                                       // the current time
u32 sub_main_0048AF80(u32 range);                                                // random number below range
Unk_main_vtable_005DE8D4 *sub_main_003B63DC(Unk_003B62C8 *party, u32 index);     // party member
u32 sub_main_00153310(Unk_main_vtable_005DE8D4 *mon);
u32 sub_main_004D3024(Unk_main_vtable_005DE8D4 *mon, u32 mode);
u32 sub_main_004D2F90(Unk_main_vtable_005DE8D4 *mon);
s32 sub_main_004D1E84(Unk_main_vtable_005DE8D4 *mon);
s32 sub_main_004D1658(Unk_main_vtable_005DE8D4 *mon);
s32 sub_main_004D1E1C(Unk_main_vtable_005DE8D4 *mon);
s32 sub_main_004D1E50(Unk_main_vtable_005DE8D4 *mon);
void sub_main_003B32A4(Unk_main_vtable_005DE8D4 *mon, u8 value);
bool sub_main_0045EEC4(Unk_main_struct_0045EE40 *data);
void sub_main_0045EE40(Unk_main_struct_0045EE40 *data);
}

#endif
