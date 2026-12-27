//! DllField:0x000C1D84 sub_DllField_000C1D84
#include "types.h"
#include "DllField/Unk_DllField_000C1D84.h"

extern "C" Unk_Key16_0016BD7C sub_DllField_000005A0(Unk_FieldUnit_0016BD7C* unit);
extern "C" u32 sub_DllField_000005C0(Unk_FieldUnit_0016BD7C* unit);
extern "C" Unk_FieldUnit_0016BD7C* sub_DllField_000005C8(Unk_FieldUnitSet_00441A7C* set);
extern "C" bool sub_DllField_00000768(Unk_FieldUnit_0016BD7C* unit, const Unk_Key16_0016BD7C& key);
extern "C" Unk_FieldUnit_0016BD7C* sub_DllField_00000878(Unk_FieldUnitSet_00441A7C* set, const Unk_Key16_0016BD7C& key);
extern "C" void sub_DllField_00000890(Unk_FieldUnit_0016BD7C* unit);
extern "C" s32 sub_DllField_00003D00(const Unk_Key16_0016BD7C* a, const Unk_Key16_0016BD7C* b);
extern "C" Unk_FieldUnit_Group_004E73AC* sub_DllField_00003D08(Unk_FieldUnit_0016BD7C* unit);
extern "C" Unk_FieldUnit_Item_004E7428* sub_DllField_000050A8(Unk_FieldUnit_0016BD7C* unit);
extern "C" u32 sub_DllField_000C22C8(Unk_DllField_000C1D84* state, Unk_FieldUnit_0016BD7C* a, Unk_FieldUnit_0016BD7C* b);

static __forceinline bool IsNotOlder(const Unk_Key16_0016BD7C& b, const Unk_Key16_0016BD7C& a) {
    return sub_DllField_00003D00(&a, &b) != 0;
}

extern "C" void sub_DllField_000C1D84(Unk_DllField_000C1D84* state, s32 arg0, Unk_FieldUnit_0016BD7C* unit) {
    Unk_FieldUnit_0016BD7C* other;
    Unk_FieldUnit_Item_004E7428* item;
    if (state->m_100.IsDone()) {
        return;
    }
    Unk_FieldUnit_0016BD7C* self = sub_DllField_000005C8(state->m_68);
    Unk_FieldUnit_0016BD7C* arg1_0 = unit;
    Unk_Key16_0016BD7C key = sub_DllField_000005A0(arg1_0);
    if (sub_DllField_00000768(self, key)) {
        return;
    }
    u32 kind = sub_DllField_000005C0(unit);
    if (kind == 19) {
        item = sub_DllField_000050A8(unit);
        Unk_FieldUnit_Group_004E73AC* group = sub_DllField_00003D08(self);
        if (item->m_0 != group->m_18) {
            return;
        } else {
            Unk_Key16_0016BD7C first = sub_DllField_000005A0(unit);
            if (!state->AddKey(first)) {
                return;
            }
        }
        sub_DllField_00000890(unit);
        state->m_100.m_1D = 1;
    } else {
        Unk_FieldUnit_0016BD7C * h1_1 = self;
        if (kind == 18) {
            Unk_DllField_000C1D84* state_in = state;
            Unk_FieldUnit_Group_004E73AC* theirs = sub_DllField_00003D08(unit);
            Unk_FieldUnit_Group_004E73AC* mine = sub_DllField_00003D08(h1_1);
            Unk_FieldUnit_Group_004E73AC * theirs_in = theirs;
            if (mine->IsType4() != theirs_in->IsType4()) {
                Unk_DllField_000C1D84 * h0_0 = state_in;
                h0_0->m_100.m_21 = 1;
                return;
            }
            if (sub_DllField_000C22C8(state_in, unit, h1_1) > 4) {
                state_in->m_100.m_22 = 1;
                return;
            } else if (mine->m_count < theirs_in->m_count) {
                state_in->m_100.m_1C = 1;
                state_in->m_B8 = sub_DllField_000005A0(unit);
                return;
            }
            Unk_FieldUnit_0016BD7C* h1_0 = unit;
            if (mine->m_count == theirs_in->m_count) {
                Unk_Key16_0016BD7C selfKey = sub_DllField_000005A0(h1_1);
                Unk_Key16_0016BD7C unitKey = sub_DllField_000005A0(unit);
                if (!(IsNotOlder(selfKey, unitKey))) {
                } else {
                    state_in->m_100.m_1C = 1;
                    state_in->m_B8 = sub_DllField_000005A0(h1_0);
                    return;
                }
            }
            h1_1 = unit;
            Unk_Key16_0016BD7C first = sub_DllField_000005A0(h1_1);
            if (!state_in->AddKey(first)) {
                return;
            }
            for (u32 i = 0; i < theirs_in->m_count; i++) {
                Unk_Key16_0016BD7C id(theirs_in->m_ids[i]);
                other = sub_DllField_00000878(state_in->m_68, id);
                if (other) {
                    id = sub_DllField_000005A0(other);
                }
                state_in->AddKey(id);
            }
        } else {
            return;
        }
        sub_DllField_00000890(unit);
        state->m_100.m_1D = 1;
    }
}
