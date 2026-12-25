//! 0x004A6EE4 sub_main_004A6EE4
#include "types.h"
#include "main/Unk_PartyOwner_004A6EE4.h"
#include "main/Unk_main_00113720.h"
#include "main/Unk_main_PlayData.h"
#include "proto/_Z12sub_004D3024P24Unk_main_vtable_005DE8D4j.h"
#include "main/sub_main_004C5018.h"
#include "main/sub_main_004D1FA8.h"

extern "C" s32 sub_main_004A6EE4(Unk_PartyOwner_004A6EE4 *self, s32 index) {
    Unk_main_vtable_005DE8D4 *mon;
    Unk_003B62C8 *party = self->m_14;
    u32 n = sub_main_004C5018(party);
    if ((index < 0) || (index >= n) || (mon = sub_main_004D38E0(party, index), (_Z12sub_004D3024P24Unk_main_vtable_005DE8D4j(mon, 2) != 0))) {
        return 0;
    }
    s32 kind = sub_main_004D1FA8(mon);
    if ((kind != 1) && (kind != 2) && (kind != 3)) {
        return 0;
    }
    sub_main_00153310(mon);
    return 1;
}
