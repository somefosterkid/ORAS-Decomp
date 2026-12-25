//! DllPokeList:0x00008450 sub_DllPokeList_00008450
#include "types.h"
#include "DllPokeList/Unk_DllPokeList_flow_000088B0_A0.h"
#include "DllPokeList/Unk_DllPokeList_this_000035F0.h"
#include "DllPokeList/Unk_DllPokeList_party_00008450.h"
#include "Unk_main_vtable_005D47E0.h"

extern "C" s32 sub_DllPokeList_000003C4(void *, int);
extern "C" s32 sub_DllPokeList_000004FC(void *);
extern "C" s32 sub_DllPokeList_00000514(void *);
extern "C" s32 sub_DllPokeList_000088B0(Unk_DllPokeList_flow_000088B0_A0 *self);

extern "C" void sub_DllPokeList_00008450(Unk_DllPokeList_this_000035F0 *self) {
    Unk_DllPokeList_party_00008450 *party = static_cast<Unk_DllPokeList_party_00008450 *>(self->m_1C);
    if (party->m_68 != 0) {
        const s32 &k = 0xD;
        if (sub_DllPokeList_000003C4(party->m_68->m_8, k) > 0) {
            for (s32 i = 0; i < 6; i++) {
                Unk_DllPokeList_party_00008450 * party_in = party;
                if (party_in->Contains(i)) {
                    continue;
                }
                if (!party->m_28.IsUsed(i)) {
                    continue;
                }
                void *obj = party->Get(i);
                if (party->m_68 == 0) {
                    continue;
                }
                void *ref = party->m_68->m_8;
                s32 a = sub_DllPokeList_00000514(obj);
                if (a != sub_DllPokeList_000003C4(ref, 0xD)) {
                    continue;
                }
                s32 b = sub_DllPokeList_000004FC(obj);
                if (b != sub_DllPokeList_000003C4(ref, 0xE)) {
                    continue;
                }
                Unk_DllPokeList_party_00008450 *cur = static_cast<Unk_DllPokeList_party_00008450 *>(self->m_1C);
                if (cur->m_28.m_1 <= cur->Count()) {
                    party->Remove(party->m_50[0]);
                }
                party->Add(i);
                break;
            }
        }
    }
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
    sub_DllPokeList_000088B0(static_cast<Unk_DllPokeList_flow_000088B0_A0 *>(self->m_24));
}
