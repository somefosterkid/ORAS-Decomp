//@flags: fpreg
//! DllPssFavorite:0x00000B7C sub_DllPssFavorite_00000B7C
#include "types.h"
#include "DllPssFavorite/Unk_sub_DllPssFavorite_00000B7C_Arg0.h"
extern "C" s32 sub_DllPssFavorite_00000208(Unk_sub_DllPssFavorite_00000B7C_Arg0 *a0, s32 a1);
extern "C" void sub_DllPssFavorite_00000220(Unk_sub_DllPssFavorite_00000B7C_Arg0 *a0, s32 a1, s32 a2, Unk_DllPssFavorite_Row3018 *a3, s32 a4);
extern "C" void sub_DllPssFavorite_00000228(void *a0, s32 a1, u32 a2, s32 a3);
extern "C" void sub_DllPssFavorite_00000230(void *a0, s32 a1);
extern "C" void sub_DllPssFavorite_00000238(void *a0, s32 a1, s32 a2);

static __forceinline void SetRow(Unk_DllPssFavorite_Row3018 &row, const Unk_DllPssFavorite_Entry3050 &src, s32 n) {
    row.m_0 = src.m_0;
    row.m_4 = src.m_8.f;
    row.m_18 = n + 0x1A;
    row.m_8 = n + 0x1a;
    row.m_c = n + 0x2E;
    row.m_10 = n + 6;
    row.m_14 = n + 0x24;
}

extern "C" void sub_DllPssFavorite_00000B7C(Unk_sub_DllPssFavorite_00000B7C_Arg0 *arg0, s32 arg1) {
    Unk_DllPssFavorite_Row3018 rows[10];
    rows[0] = data_DllPssFavorite_00003018[0];
    rows[1] = data_DllPssFavorite_00003018[1];
    s32 n = 2;
    for (u32 i = 0; i < 8; i++) {
        SetRow(rows[n], data_DllPssFavorite_00003050[i], n);
        n++;
    }
    sub_DllPssFavorite_00000220(arg0, arg1, sub_DllPssFavorite_00000208(arg0, 0), rows, 10);
    for (u32 j = 0; j < 8; j++) {
        const Unk_DllPssFavorite_Entry3050 *src = &data_DllPssFavorite_00003050[j];
        s32 id = src->m_0;
        sub_DllPssFavorite_00000228(arg0->m_5c, 0, src->m_8.u, 0);
        sub_DllPssFavorite_00000228(arg0->m_5c, 0, id, 0);
    }
    sub_DllPssFavorite_00000230(arg0->m_10, 1);
    sub_DllPssFavorite_00000238(arg0->m_10, 4, 0);
    sub_DllPssFavorite_00000238(arg0->m_10, 2, 0);
}
