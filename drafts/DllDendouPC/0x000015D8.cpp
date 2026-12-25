//! DllDendouPC:0x000015D8 sub_DllDendouPC_000015D8
#include "types.h"
#include "Vec3.h"
#include "DllDendouPC/Unk_DllDendouPC_View_000015D8.h"

extern "C" Unk_DllDendouPC_Rec48_000015D8 *sub_DllDendouPC_000001B8(void *a0, s32 a1);
extern "C" void sub_DllDendouPC_000019C0(Unk_DllDendouPC_Self_000015D8 *self, u32 index);
extern "C" void sub_DllDendouPC_000002A0(void *obj, u8 index);
extern "C" void sub_DllDendouPC_00000320(void *obj, u8 index, s32 on);
extern "C" s32 sub_DllDendouPC_00000198(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllDendouPC_000001A0(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllDendouPC_000002A8(s32 a0, s32 a1, s32 a2);
extern "C" void sub_DllDendouPC_000002B0(Vec3 *out, void *a1, s32 a2, s32 a3);
extern "C" void sub_DllDendouPC_000002B8(void *a0, s32 a1, s32 a2, Vec3 *pos);
extern "C" void sub_DllDendouPC_000002D8(void *a0, s32 a1, s32 a2);
extern s32 data_DllDendouPC_00004038[];

static __forceinline s32 CountRecs(const Unk_DllDendouPC_Rec48_000015D8 *recs) {
    s32 n = 0;
    do {
        if (recs[n].m_0 == 0) {
            break;
        }
        if (recs[n + 1].m_0 == 0) {
            n += 1;
            break;
        }
        n += 2;
    } while (n < 6);
    return n;
}

static __forceinline void ShowIcons(Unk_DllDendouPC_Views_000015D8 *views, u32 count) {
    Unk_DllDendouPC_Icons_000015D8 *icons = views->m_4;
    s32 i;
    for (i = 0; i < count; i++) {
        sub_DllDendouPC_00000320(icons->m_18, i, 1);
    }
    for (; i < 6; i++) {
        sub_DllDendouPC_00000320(icons->m_18, i, 0);
    }
}

static __forceinline void SetRows(Unk_DllDendouPC_Pane_000015D8 *pane, s32 on) {
    sub_DllDendouPC_00000198(pane->m_4, 1, 0x1B, on);
    sub_DllDendouPC_000001A0(pane->m_4, 1, 0x1B, on);
    sub_DllDendouPC_00000198(pane->m_4, 1, 0x1D, on);
    sub_DllDendouPC_000001A0(pane->m_4, 1, 0x1D, on);
    sub_DllDendouPC_00000198(pane->m_4, 1, 0x42, on);
}

static __forceinline void SetButtons(Unk_DllDendouPC_Pane_000015D8 *pane) {
    sub_DllDendouPC_00000198(pane->m_4, 1, 0x41, 0);
    sub_DllDendouPC_00000198(pane->m_4, 1, 0x40, 1);
    sub_DllDendouPC_000002D8(pane->m_90, 0, 0);
}

extern "C" s32 sub_DllDendouPC_000015D8(Unk_DllDendouPC_Self_000015D8 *self, u32 index) {
    Unk_DllDendouPC_Views_000015D8 *views = self->m_28;
    Unk_DllDendouPC_Rec48_000015D8 *recs = sub_DllDendouPC_000001B8(self->m_10, self->m_16);
    Unk_DllDendouPC_Self_000015D8 *self_s = self;
    sub_DllDendouPC_000019C0(self_s, index);
    sub_DllDendouPC_000002A0(views->m_4->m_18, index);
    ShowIcons(self_s->m_28, CountRecs(recs));
    Unk_DllDendouPC_Pane_000015D8 *pane = views->m_0;
    sub_DllDendouPC_00000198(pane->m_4, 1, 0x43, 1);
    if (index >= 6) {
        sub_DllDendouPC_000002A8(0, 0, 0);
        index = 0;
    }
    Vec3 pos;
    { void * *g_4 = &pane->m_4; sub_DllDendouPC_000002B0(&pos, (*g_4), 1, data_DllDendouPC_00004038[index]);
    sub_DllDendouPC_000002B8(pane->m_4, 1, 0x43, &pos);
    SetRows(views->m_0, 0);
    SetButtons(views->m_0);
    return 5; }
}
