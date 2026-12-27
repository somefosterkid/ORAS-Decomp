//! DllPokeList:0x00008450 sub_DllPokeList_00008450
#include "types.h"
#include "DllPokeList/Unk_DllPokeList_this_000035F0.h"
#include "DllPokeList/Unk_DllPokeList_party_00008450.h"
#include "DllPokeList/Unk_DllPokeList_flow_000088B0_A0.h"
#include "Unk_main_vtable_005D47E0.h"

struct Pokemon;

extern "C" s32 sub_DllPokeList_000003C4(void *a, s32 b);
extern "C" u32 sub_DllPokeList_00000514(Pokemon *poke);
extern "C" u32 sub_DllPokeList_000004FC(Pokemon *poke);
extern "C" void sub_DllPokeList_000088B0(Unk_DllPokeList_flow_000088B0_A0 *flow);

static __forceinline void Step1(Unk_DllPokeList_this_000035F0 *self, Unk_DllPokeList_party_00008450 *party) {
    for (s32 i = 0; i < 6; i++) {
        Unk_DllPokeList_party_00008450 *cur = static_cast<Unk_DllPokeList_party_00008450 *>(self->m_1C);
        if (cur->m_28.m_1 <= cur->Count()) {
            break;
        }
        if (party->Contains(i)) {
            continue;
        }
        if (party->m_28.IsUsed(i)) {
            party->Add(i);
        }
    }
}
static __forceinline bool Same1(u32 a, u8 *ref) { u32 rhs = sub_DllPokeList_000003C4(ref, 0xD); u32 lhs = a; return lhs != rhs; }
extern "C" void sub_DllPokeList_00008450(Unk_DllPokeList_this_000035F0 *self)
{
    Unk_DllPokeList_this_000035F0 * self_self = self;
    Unk_DllPokeList_party_00008450 *party = static_cast<Unk_DllPokeList_party_00008450 *>(self_self->m_1C);
    if (party->m_68 != 0 && sub_DllPokeList_000003C4(party->m_68->m_8, 0xD) > 0) {
        for (s32 i = 0; i < 6; i++) {
            if (party->Contains(i)) {
                continue;
            }
            if (!party->m_28.IsUsed(i)) {
                continue;
            }
            Pokemon *obj = static_cast<Pokemon *>(party->Get(i));
            if (party->m_68 == 0) {
                continue;
            } else {
                u8 *ref = party->m_68->m_8;
                s32 a = sub_DllPokeList_00000514(obj);
                if (Same1(a, ref)) {
                    continue;
                }
                u32 b = sub_DllPokeList_000004FC(obj);
                if (b != sub_DllPokeList_000003C4(ref, 0xE)) {
                    continue;
                }
                if (static_cast<Unk_DllPokeList_party_00008450 *>(self_self->m_1C)->m_28.m_1 <= static_cast<Unk_DllPokeList_party_00008450 *>(self_self->m_1C)->Count()) {
                    party->Remove((u8)party->m_50[0]);
                }
                party->Add(i);
                break;
            }
        }
    }
    Step1(self, party);
    Unk_DllPokeList_flow_000088B0_A0 * h0_1 = static_cast<Unk_DllPokeList_flow_000088B0_A0 *>(self_self->m_24);
    sub_DllPokeList_000088B0(h0_1);
}
