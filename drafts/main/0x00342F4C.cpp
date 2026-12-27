//@flags: fpreg
//! 0x00342F4C sub_main_00342F4C
#include "types.h"
#include "Unk_main_vtable_005DCF0C.h"
#include "main/Unk_ProfileFlags_00342F4C.h"
#include "main/Unk_sub_main_00342F4C_Arg1.h"
extern "C" u8 * sub_main_00407EC8(const void *);

extern "C" s32 sub_main_00361A10(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" bool sub_main_004E7328(Unk_sub_main_004E7328_Arg0 *source, Unk_Rec28_00342F4C *out);
extern "C" s32 data_0058BBEC[6][6];

extern "C" u32 sub_main_00342F4C(Unk_main_vtable_005DCF0C *self, Unk_sub_main_00342F4C_Arg1 *arg1, s32 arg2) {
    void *target;
    u32 i;
    u32 j;
    void *shown;
    u32 k;
    s32 id;
    u32 values;
    u8 * h0 = sub_main_00407EC8(arg1);
    target = h0;
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 6; j++) {
            sub_main_00361A10(target, arg2, data_0058BBEC[i][j], 0);
        }
    }
    self->m_20 = 0;
    Unk_Rec28_00342F4C rec;
    if (sub_main_004E7328(self->m_3c, &rec)) {
        u32 values[6] = { rec.m_10_37, rec.m_10_33, rec.m_10_29, rec.m_10_25, rec.m_10_21, rec.m_10_17 };
        shown = arg1->m_5c;
        for (k = 0; k < 6; k++) {
            switch ((u8)values[k]) {
            case 1:
                id = data_0058BBEC[0][k];
                break;
            case 2:
                id = data_0058BBEC[1][k];
                break;
            case 4:
                id = data_0058BBEC[4][k];
                break;
            case 3:
                id = data_0058BBEC[3][k];
                break;
            case 5:
                id = data_0058BBEC[2][k];
                break;
            case 6:
                id = data_0058BBEC[5][k];
                break;
            default:
                continue;
            }
            reinterpret_cast<s32 *>(self->unk_24)[self->m_20] = id;
            self->m_20++;
            sub_main_00361A10(shown, (s8)arg2, id, 1);
        }
    }
    return;
}
