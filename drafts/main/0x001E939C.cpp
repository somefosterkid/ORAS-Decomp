//! 0x001E939C sub_main_001E939C
#include "types.h"
#include "main/Unk_main_00345B98.h"
#include "proto/sub_00145334.h"

extern "C" void sub_00126174(u32 a0, u32 a1, u32 a2);
extern "C" bool sub_004D3024(const void *mon, u32 kind);
extern "C" bool sub_004D34C0(const void *mon);
extern "C" bool sub_main_001E8F4C(Unk_main_00345B98_Checker *self, Unk_ActorHandle *list, const u8 *enabled, u8 *indices, u32 *result);
extern "C" u32 sub_main_001E87F8(u8 *data, u32 kind);
extern "C" extern const u16 data_0057A94C[42];

extern "C" u32 sub_main_001E939C(Unk_main_00345B98_Checker *self, Unk_ActorHandle *list, u32 *actors, u32 *items) {
    u32 result;
    u32 i;
    bool hasEgg;
    void *mon2;
    u32 idx;
    void *mon2_in;
    u32 j;
    u32 year;
    void *mon;
    u32 k;
    u32 number;
    if (self->m_8 == 0) {
        {
            s32 arg1_2 = 0;
            s32 arg1_1 = 0;
            s32 arg1_0 = 0;
            sub_00126174(arg1_0, arg1_1, arg1_2);
        }
        return 6;
    }
    u8 indices[6] = {0};
    u8 enabled[6] = {0};
    result = 0;
    hasEgg = false;
    for (i = 0; i < list->GetMemberCount(); i++) {
        mon2 = sub_003B63DC(list, i);
        idx = i;
        mon2_in = mon2;
        if (sub_004D3024(mon2_in, 2)) {
            hasEgg = true;
        } else if (!sub_004D34C0(mon2_in)) {
            enabled[idx] = 1;
        }
    }
    sub_main_001E8F4C(self, list, enabled, indices, &result);
    Unk_ActorHandle *list_in1;
    year = sub_main_001E87F8(self->m_8, 0x1c) - 0x76d;
    if (year >= 100) {
        result &= ~2;
    }
    bool hasEgg_in = hasEgg;
    if (hasEgg_in) {
        result |= 0x200;
    }
    list_in1 = list;
    if (actors != 0 && items != 0) {
        for (i = 0; i < list->GetMemberCount(); i++) {
            if (actors[i] == 0) {
                goto fillActor;
            }
checkItem:
            if (items[i] == 0) {
                goto fillItem;
            }
step:
        }
    }
    if (year <= 99) {
        u16 species[42];
        sub_00145334(species, data_0057A94C, sizeof(species));
        for (k = 0; k < list_in1->GetCount(); k++) {
            Unk_ActorHandle * arg1_0 = list_in1;
            u32 arg1_1 = k;
            mon = sub_003B63DC(arg1_0, arg1_1);
            number = sub_00153310(mon);
            for (j = 0; j < 42; j++) {
                if (species[j] == number) {
                    if (number == 6) {
                        goto is6;
                    }
                    if (number == 0xb5) {
                        goto isB5;
                    }
                    if (number == 0xfe) {
                        goto isFE;
                    }
                    if (number != 0x1ed) {
                        goto done;
                    }
                    if (sub_004D3094(mon) == 0x137) {
                        goto done;
                    }
                }
nextSpecies:
            }
        }
        result |= 0x400;
    }
done:
    return result;
fillActor:
    actors[i] = self->m_10[i];
    if (actors[i] == 0) {
        actors[i] = self->m_40[i];
        if (actors[i] == 0) {
            actors[i] = self->m_58[i];
            if (actors[i] == 0) {
                actors[i] = self->m_70[i];
            }
        }
    }
    goto checkItem;
fillItem:
    items[i] = self->m_28[i];
    if (items[i] == 0) {
        items[i] = self->m_88[i];
    }
    goto step;
is6:
    if (sub_004D3094(mon) == 0x294) {
        goto done;
    }
    goto nextSpecies;
isB5:
    if (sub_004D3094(mon) == 0x292) {
        goto done;
    }
    goto nextSpecies;
isFE:
    if (sub_004D3094(mon) == 0x2f1) {
        goto done;
    }
    goto nextSpecies;
}
