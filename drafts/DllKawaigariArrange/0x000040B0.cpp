//@flags: fpreg
//! DllKawaigariArrange:0x000040B0 sub_DllKawaigariArrange_000040B0
#include "types.h"
#include "main/Unk_main_struct_0041F9B0.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_000040B0.h"

struct Unk_004E8A98_Table;

extern "C" s32 sub_DllKawaigariArrange_00000300(void *a0, s32 a1);
extern "C" s32 sub_DllKawaigariArrange_00000320(s16 a0, s32 a1);
extern "C" s32 sub_DllKawaigariArrange_000001B8(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllKawaigariArrange_00000328(Unk_main_struct_0041F9B0 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" void sub_DllKawaigariArrange_00000340(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllKawaigariArrange_00000350(void *a0, s32 a1, s32 a2, Unk_DllKawaigariArrange_Vec3 *a3);
extern "C" s32 sub_DllKawaigariArrange_00000380(s32 a0, s32 a1, s32 a2);
extern "C" s32 sub_DllKawaigariArrange_000003C0(Unk_004E8A98_Table *a0, s32 a1);
extern "C" void sub_DllKawaigariArrange_00000490(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
extern "C" Unk_DllKawaigariArrange_Vec3 *sub_DllKawaigariArrange_000004A0(Unk_DllKawaigariArrange_Vec3 *out, void *a1, s32 a2, s32 a3);
extern "C" Unk_DllKawaigariArrange_PaneIds *sub_DllKawaigariArrange_000049A4(Unk_DllKawaigariArrange_PageState *state, s32 dir);
extern s32 data_DllKawaigariArrange_00008270[];

static __forceinline s32 GetPage(Unk_DllKawaigariArrange_PageState *state, s32 dir) {
    switch (dir) {
    case 0: {
        s32 page = state->m_0 - 1;
        if (page < 0)
            page = 2;
        return page;
    }
    case 1:
        return state->m_0;
    case 2: {
        s32 page = state->m_0 + 1;
        if (page >= 3)
            page = 0;
        return page;
    }
    default:
        sub_DllKawaigariArrange_00000380(0, 0, 0);
        return 0;
    }
}

static __forceinline s32 FindBox(const Unk_DllKawaigariArrange_struct_000040B0 *self, u32 n) {
    u32 found = 0;
    for (s32 k = 0; k < 14; k++) {
        if (self->m_116[k] != 0 && ++found > n) {
            return k;
        }
    }
    return 0;
}

static __forceinline void AddGridOffset(Unk_DllKawaigariArrange_Vec3 &pos, u32 i) {
    pos.x += (f32)(i % 5) * 50.0f;
    pos.y += (f32)(i / 5) * -40.0f;
}

static __forceinline void SetSlotName(Unk_DllKawaigariArrange_struct_000040B0 *self, Unk_004E8A98_Table *names, u32 n, s32 dir, s32 i) {
    Unk_DllKawaigariArrange_PaneIds *ids = sub_DllKawaigariArrange_000049A4(self->m_2c, dir);
    s32 box = FindBox(self, n);
    sub_DllKawaigariArrange_00000490(self->m_4, 0, sub_DllKawaigariArrange_000003C0(names, self->m_44[box][i]), 2, 1, 1);
    sub_DllKawaigariArrange_00000340(self->m_4, 0, ids[i].m_4, 4);
}

extern "C" void sub_DllKawaigariArrange_000040B0(Unk_DllKawaigariArrange_struct_000040B0 *self, Unk_004E8A98_Table *names, u32 n, s32 dir) {
    s32 count;
    Unk_main_struct_0041F9B0 *text = self->m_14[GetPage(self->m_2c, dir)];
    Unk_DllKawaigariArrange_PaneIds *panes = sub_DllKawaigariArrange_000049A4(self->m_2c, dir);
    count = self->m_116[FindBox(self, n)];
    Unk_DllKawaigariArrange_Vec3 base;
    sub_DllKawaigariArrange_000004A0(&base, self->m_4, 0, data_DllKawaigariArrange_00008270[dir]);
    s32 i = 0;
    while ((u8)i < count) {
        Unk_main_struct_0041F9B0 * text_in = text;
        Unk_DllKawaigariArrange_struct_000040B0 * self_in = self;
        s32 h0 = 0;
        s32 dir_in = dir;
        Unk_DllKawaigariArrange_PaneIds *ids = &panes[i];
        const s32 val = 0;
        s32 h2 = val;
        sub_DllKawaigariArrange_00000328(text_in, i, (u8)sub_DllKawaigariArrange_00000320(sub_DllKawaigariArrange_00000300(self_in->m_4, h0), ids->m_0), h2, 0);
        Unk_DllKawaigariArrange_PaneIds * ids_in = ids;
        Unk_DllKawaigariArrange_struct_000040B0 * h1 = self_in;
        s32 h3 = dir_in;
        SetSlotName(h1, names, n, h3, i);
        sub_DllKawaigariArrange_000001B8(h1->m_4, 0, ids_in->m_0, 1);
        sub_DllKawaigariArrange_000001B8(h1->m_4, 0, ids_in->m_4, 1);
        Unk_DllKawaigariArrange_Vec3 pos = base;
        AddGridOffset(pos, i);
        sub_DllKawaigariArrange_00000350(h1->m_4, 0, ids_in->m_0, &pos);
        i++;
    }
    for (u32 j = (u32)count; j < 15; j++) {
        Unk_DllKawaigariArrange_PaneIds *ids = &panes[j];
        sub_DllKawaigariArrange_000001B8(self->m_4, 0, ids->m_0, 0);
        sub_DllKawaigariArrange_000001B8(self->m_4, 0, ids->m_4, 0);
        Unk_DllKawaigariArrange_Vec3 pos;
        sub_DllKawaigariArrange_000004A0(&pos, self->m_4, 0, data_DllKawaigariArrange_00008270[dir]);
        AddGridOffset(pos, j);
        sub_DllKawaigariArrange_00000350(self->m_4, 0, ids->m_0, &pos);
    }
}
