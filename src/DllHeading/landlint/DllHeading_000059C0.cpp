//! DllHeading:0x000059C0 sub_DllHeading_000059C0
#include "types.h"
#include "DllHeading/Unk_DllHeading_flow_000008F0_A0.h"
extern const Unk_DllHeading_Entry_000059C0 data_DllHeading_0000D920[][30];
extern const s32 data_DllHeading_000136E0[];

extern "C" void sub_DllHeading_000059C0(Unk_DllHeading_flow_000008F0_A0 *p, s32 idx) {
    Unk_DllHeading_Obj_000008F0 *c = p->m_c;
    s32 col = p->m_4ec;
    s32 row = c->m_4c->m_0;
    if (row == 3) {
        col = data_DllHeading_000136E0[col];
    }
    switch (p->m_1c[idx].m_4) {
    case 0:
        switch (p->m_1c[idx].m_5) {
        case 0:
            p->m_1c[idx].m_params.m_0 = data_DllHeading_0000D920[row][col].m_8[0].m_0;
            p->m_1c[idx].m_params.m_4 = data_DllHeading_0000D920[row][col].m_8[0].m_4;
            p->m_1c[idx].m_params.m_8 = data_DllHeading_0000D920[row][col].m_8[0].m_8;
            p->m_1c[idx].m_params.m_c = data_DllHeading_0000D920[row][col].m_8[0].m_c;
            p->m_1c[idx].m_params.m_10 = data_DllHeading_0000D920[row][col].m_8[0].m_10;
            p->m_1c[idx].m_params.m_14 = data_DllHeading_0000D920[row][col].m_8[0].m_14;
            break;
        case 1:
            p->m_1c[idx].m_params.m_0 = data_DllHeading_0000D920[row][col].m_8[1].m_0;
            p->m_1c[idx].m_params.m_4 = data_DllHeading_0000D920[row][col].m_8[1].m_4;
            p->m_1c[idx].m_params.m_8 = data_DllHeading_0000D920[row][col].m_8[1].m_8;
            p->m_1c[idx].m_params.m_c = data_DllHeading_0000D920[row][col].m_8[1].m_c;
            p->m_1c[idx].m_params.m_10 = data_DllHeading_0000D920[row][col].m_8[1].m_10;
            p->m_1c[idx].m_params.m_14 = data_DllHeading_0000D920[row][col].m_8[1].m_14;
            break;
        case 2:
            p->m_1c[idx].m_params.m_0 = data_DllHeading_0000D920[row][col].m_8[2].m_0;
            p->m_1c[idx].m_params.m_4 = data_DllHeading_0000D920[row][col].m_8[2].m_4;
            p->m_1c[idx].m_params.m_8 = data_DllHeading_0000D920[row][col].m_8[2].m_8;
            p->m_1c[idx].m_params.m_c = data_DllHeading_0000D920[row][col].m_8[2].m_c;
            p->m_1c[idx].m_params.m_10 = data_DllHeading_0000D920[row][col].m_8[2].m_10;
            p->m_1c[idx].m_params.m_14 = data_DllHeading_0000D920[row][col].m_8[2].m_14;
            break;
        }
        break;
    case 1:
        switch (p->m_1c[idx].m_5) {
        case 0:
            p->m_1c[idx].m_params.m_0 = data_DllHeading_0000D920[row][col].m_8[3].m_0;
            p->m_1c[idx].m_params.m_4 = data_DllHeading_0000D920[row][col].m_8[3].m_4;
            p->m_1c[idx].m_params.m_8 = data_DllHeading_0000D920[row][col].m_8[3].m_8;
            p->m_1c[idx].m_params.m_c = data_DllHeading_0000D920[row][col].m_8[3].m_c;
            p->m_1c[idx].m_params.m_10 = data_DllHeading_0000D920[row][col].m_8[3].m_10;
            p->m_1c[idx].m_params.m_14 = data_DllHeading_0000D920[row][col].m_8[3].m_14;
            break;
        case 1:
            p->m_1c[idx].m_params.m_0 = data_DllHeading_0000D920[row][col].m_8[4].m_0;
            p->m_1c[idx].m_params.m_4 = data_DllHeading_0000D920[row][col].m_8[4].m_4;
            p->m_1c[idx].m_params.m_8 = data_DllHeading_0000D920[row][col].m_8[4].m_8;
            p->m_1c[idx].m_params.m_c = data_DllHeading_0000D920[row][col].m_8[4].m_c;
            p->m_1c[idx].m_params.m_10 = data_DllHeading_0000D920[row][col].m_8[4].m_10;
            p->m_1c[idx].m_params.m_14 = data_DllHeading_0000D920[row][col].m_8[4].m_14;
            break;
        case 2:
            p->m_1c[idx].m_params.m_0 = data_DllHeading_0000D920[row][col].m_8[5].m_0;
            p->m_1c[idx].m_params.m_4 = data_DllHeading_0000D920[row][col].m_8[5].m_4;
            p->m_1c[idx].m_params.m_8 = data_DllHeading_0000D920[row][col].m_8[5].m_8;
            p->m_1c[idx].m_params.m_c = data_DllHeading_0000D920[row][col].m_8[5].m_c;
            p->m_1c[idx].m_params.m_10 = data_DllHeading_0000D920[row][col].m_8[5].m_10;
            p->m_1c[idx].m_params.m_14 = data_DllHeading_0000D920[row][col].m_8[5].m_14;
            break;
        }
        break;
    case 2:
        p->m_1c[idx].m_params.m_0 = data_DllHeading_0000D920[row][col].m_8[6].m_0;
            p->m_1c[idx].m_params.m_4 = data_DllHeading_0000D920[row][col].m_8[6].m_4;
            p->m_1c[idx].m_params.m_8 = data_DllHeading_0000D920[row][col].m_8[6].m_8;
            p->m_1c[idx].m_params.m_c = data_DllHeading_0000D920[row][col].m_8[6].m_c;
            p->m_1c[idx].m_params.m_10 = data_DllHeading_0000D920[row][col].m_8[6].m_10;
            p->m_1c[idx].m_params.m_14 = data_DllHeading_0000D920[row][col].m_8[6].m_14;
        break;
    case 3:
        p->m_1c[idx].m_params.m_0 = data_DllHeading_0000D920[row][col].m_8[7].m_0;
            p->m_1c[idx].m_params.m_4 = data_DllHeading_0000D920[row][col].m_8[7].m_4;
            p->m_1c[idx].m_params.m_8 = data_DllHeading_0000D920[row][col].m_8[7].m_8;
            p->m_1c[idx].m_params.m_c = data_DllHeading_0000D920[row][col].m_8[7].m_c;
            p->m_1c[idx].m_params.m_10 = data_DllHeading_0000D920[row][col].m_8[7].m_10;
            p->m_1c[idx].m_params.m_14 = data_DllHeading_0000D920[row][col].m_8[7].m_14;
        break;
    }
}
