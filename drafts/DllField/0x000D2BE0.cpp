//@flags: fpreg
//! DllField:0x000D2BE0 sub_DllField_000D2BE0
#include "types.h"
#include "DllField/Unk_DllField_000D2BE0.h"

extern "C" s32 sub_DllField_000D2BE0(Unk_DllField_000D2BE0* state) {
    s32 zero = 0;
    s32 one = 1;
    s32 result = zero;
    Unk_DllField_000D2BE0_Group* group = state->m_1BC;
    Unk_DllField_000D2BE0_Group *group_s = group;
    
    if (group_s->m_100 == 0) {
        sub_DllField_000D60E0(group_s);
        if (group_s->IsReady()) {
            sub_DllField_000D653C(group);
            group->m_100 = one;
            group->m_104 = zero;
            group->m_10B = one;
            result = 1;
        }
    } else if (group->m_100 == 1) {
        if (group->m_10B == 0) {
            result = 2;
            group->m_100 = zero;
        }
    }
    for (s32 i = 0; i < 5; i++) {
        sub_DllField_000D8A18(group->m_28[i]);
    }
    if (result == 1) {
        state->m_108 |= 0x40;
    } else if (result == 2) {
        state->m_108 |= 0x80;
    }
    for (s32 i = 0; i < 0x1B; i++) {
        if (sub_DllField_00003AA0(state->m_F8, i)) {
            state->m_108 |= 0x100;
            return 4;
        }
    }
    if (state->NeedsCode()) {
        u32 code = state->GetCode();
        switch (code) {
        case 0:
            return 0;
        case 1:
        case 4:
            state->m_108 |= 2;
            break;
        case 2:
            return 2;
        case 3:
            return 3;
        case 5:
            state->m_108 |= 4;
            return 4;
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            state->m_10C = code - 6;
            state->m_108 |= 8;
            return 4;
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
            state->m_10C = code - 0xB;
            state->m_108 |= 0x20;
            break;
        case 16:
            state->m_108 |= 0x20;
            break;
        }
    }
    Unk_DllField_000D2BE0* state_in = state;
    state_in->m_164 = state_in->m_14C;
    Unk_main_CueReader* reader = sub_DllField_00000B30(state_in->m_104, sub_DllField_00003970(state_in->m_104));
    u32 saved = sub_main_0012FE30(reader);
    state_in->m_14C.m_4 = sub_DllField_00002588(reader);
    state_in->m_14C.m_8 = sub_DllField_00003A10(reader);
    state_in->m_14C.m_C = sub_DllField_00002620(reader, state_in->m_E4);
    state_in->m_14C.m_10 = sub_DllField_00003988(reader);
    state_in->m_14C.m_14 = sub_DllField_00003A18(reader);
    sub_main_0012FE04(reader, saved);
    return 6;
}
