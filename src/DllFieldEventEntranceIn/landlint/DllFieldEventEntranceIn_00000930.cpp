//! DllFieldEventEntranceIn:0x00000930 sub_DllFieldEventEntranceIn_00000930
#include "types.h"
#include "DllFieldEventEntranceIn/Unk_EntranceInStepEvent.h"
static inline u8 GetKind(u8 col, u8 row) {
    const u8 *t = data_DllFieldEventEntranceIn_00002000 + col;
    s32 i = row * 7 - 8;
    return t[i];
}
extern "C" s32 sub_DllFieldEventEntranceIn_00000930(Unk_EntranceInStepEvent *ev) {
    switch (ev->m_state18) {
    case 0: {
        s32 r = ev->vf18();
        if (r == 2) {
            ++ev->m_state18;
            return 0x21;
        }
        return r ? 0x21 : 0;
    }
    case 1: {
        u32 msg = 0;
        u8 row = ev->m_row21;
        u8 col = ev->m_col22;
        switch (GetKind(col, row)) {
        case 1: msg = 1; break;
        case 2: msg = 5; break;
        case 3: msg = 6; break;
        case 4:
            switch (sub_DllFieldEventEntranceIn_000001C0(sub_DllFieldEventEntranceIn_000001B8(ev->m_work1C)->m_c)) {
            case 0: msg = 7; break;
            case 1: msg = 8; break;
            case 2: msg = 9; break;
            case 3: msg = 10; break;
            }
            break;
        case 5: msg = 11; break;
        }
        sub_DllFieldEventEntranceIn_000001C8(0, msg, ev->m_40, 1);
        ++ev->m_state18;
        return 0;
    }
    case 2:
        if (ev->m_23 == 1) {
            sub_DllFieldEventEntranceIn_000001D8((Unk_CamController *)sub_DllFieldEventEntranceIn_000001D0(ev->m_work1C)->m_aa0->m_1a4, 0);
        }
        return 1;
    }
    return 0;
}
