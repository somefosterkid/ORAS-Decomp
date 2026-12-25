//@flags: fpreg
//! 0x004E8C54 sub_main_004E8C54
#include "types.h"
#include "InlineCopy.h"
#include "main/Unk_main_PartyGlobal_004E8C54.h"
#include "proto/sub_0014E380.h"
#include "main/Unk_main_flow_0045E27C_A0.h"
#include "main/Unk_main_00113720.h"
#include "main/Unk_main_PlayData.h"
#include "main/sub_main_004C5018.h"
#include "proto/_Z12sub_004D3024P24Unk_main_vtable_005DE8D4j.h"

extern s32 data_0058C18C;

extern "C" void sub_main_004E8C54(Unk_main_flow_0045E27C_A0 *self, Unk_main_vtable_005DE8D4 **mons) {
    s32 found[2];
    CopyBlockTo<s32, 2>(found, &data_0058C18C + 6);
    mons[0] = 0;
    mons[1] = 0;
    Unk_003B62C8 *party = static_cast<Unk_main_PartyGlobal_004E8C54 *>(sub_0014E380())->m_1c->m_14;
    u32 n = sub_main_004C5018(party);
    if (n == 0) {
        return;
    }
    u32 count = 0;
    for (u32 i = 0; i < n; i++) {
        Unk_main_vtable_005DE8D4 *mon = sub_main_004D38E0(party, i);
        if (_Z12sub_004D3024P24Unk_main_vtable_005DE8D4j(mon, 2) == 0 && sub_main_004D2F90(mon) != 0) {
            mons[count] = mon;
            found[count] = i;
            count++;
            if (count >= 2) {
                return;
            }
        }
    }
    if (count >= 2) {
        return;
    }
    for (u32 i = 0; i < n; i++) {
        Unk_main_vtable_005DE8D4 *mon = sub_main_004D38E0(party, i);
        if (_Z12sub_004D3024P24Unk_main_vtable_005DE8D4j(mon, 2) == 0 && (count != 1 || found[0] != i)) {
            mons[count] = mon;
            found[count] = i;
            count++;
            if (count >= 2) {
                return;
            }
        }
    }
}
