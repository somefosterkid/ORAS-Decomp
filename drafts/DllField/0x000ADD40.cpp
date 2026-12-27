//! DllField:0x000ADD40 sub_DllField_000ADD40
#include "types.h"
#include "DllField/Unk_DllField_ZukanNaviStep.h"

extern "C" u32 sub_DllField_000004A8(void *a0);
extern "C" s32 sub_DllField_00000740(u32 a0);
extern "C" u32 sub_DllField_00002268(u32 a0, s32 a1);
extern "C" void sub_DllField_0007412C(Unk_DllField_NaviOwner *owner, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllField_00074158(Unk_DllField_NaviOwner *owner, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllField_00004F40(Unk_DllField_NaviList *list);
extern "C" u32 sub_DllField_00004F48(Unk_DllField_NaviList *list);
extern "C" s32 sub_DllField_00004F50(Unk_DllField_NaviList *list, u32 idx);
extern "C" u32 sub_DllField_00004F58(Unk_DllField_NaviList *list, u32 idx);
extern "C" u32 sub_DllField_00004F68(Unk_DllField_NaviList *list, u32 v);
extern "C" void sub_DllField_00004F60(Unk_DllField_NaviPlayer *player, u32 a1, Unk_DllField_NaviCue *cue, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
extern "C" void sub_DllField_00003A48(Unk_DllField_NaviPlayer *player, Unk_DllField_NaviCue *cue, s32 a2, s32 a3, s32 a4);

extern "C" s32 sub_DllField_000ADD40(Unk_DllField_ZukanNaviStep *self) {
    Unk_DllField_ZukanNaviStep * h0 = self;
    u32 idx;
    if (self->m_58 == 1) {
        if (!sub_DllField_00000740(sub_DllField_00002268(sub_DllField_000004A8(self->m_10->m_8->m_14), 0))) {
            return 0;
        }
        const s32 &zero = 0;
        sub_DllField_0007412C(self->m_10, 1, 0xC3, zero);
        self->m_58 = 0;
        return 1;
    }
    s32 state = sub_DllField_00004F40(self->m_4c);
    switch (state) {
    case 0:
    case 1:
        return state;
    case 2:
        break;
    case 3:
        {
            idx = sub_DllField_00004F48(self->m_4c);
            if (idx < 0x14) {
                u32 idx_in = idx;
                s32 kind = sub_DllField_00004F50(self->m_4c, idx_in);
                Unk_DllField_NaviData4 *data = self->m_10->m_4;
                Unk_DllField_NaviCue cue;
                s32 val = 0;
                sub_DllField_00004F60(self->m_48, sub_DllField_00004F58(self->m_4c, idx_in), &cue, val, val, val, 0xFF, data->m_4);
                if (kind == 2) {
                    sub_DllField_00003A48(h0->m_48, &cue, 0xFE, 0xD, 0);
                } else if (kind == 3) {
                    sub_DllField_00003A48(self->m_48, &cue, 0xFE, 0xC, 0);
                } else {
                    sub_DllField_00003A48(self->m_48, &cue, 0xFE, 0xB, 0);
                }
                self->m_4->vf0(0xA);
            } else if (idx == 0x14 || idx == 0x15) {
                self->m_4->vf0(0xA);
            } else if (idx == 0x16 || idx == 0x17 || idx == 0x18 || idx == 0x19 || idx == 0x1A) {
                const s32 &k_4 = 1;
                sub_DllField_00074158(self->m_10, 1, 0xC8, sub_DllField_00004F68(self->m_4c, self->m_54));
                const s32 &k = 1;
                const s32 &k_2 = 0xC3;
                const s32 &k_3 = 1;
                sub_DllField_0007412C(self->m_10, k, k_2, 1);
                self->m_58 = 1;
            }
            break;
        }
    default:
        return 0;
    }
    return 1;
}
