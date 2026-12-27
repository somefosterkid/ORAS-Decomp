//@flags: fpreg
//! DllSangoZukan:0x0000AC48 sub_DllSangoZukan_0000AC48
#include "types.h"
#include "HeapNew.h"
#include "MathTypes.h"
#include "Unk_ZukanLink.h"
#include "main/Unk_00365E68.h"
#include "DllSangoZukan/Unk_DllSangoZukan_flow_0000AC48_A0.h"

extern "C" void sub_DllSangoZukan_00000658(void *bar, int on);
extern "C" void sub_DllSangoZukan_00000660(void *bar, int on);
extern "C" void *sub_DllSangoZukan_00000668(void *bar);
extern "C" u32 sub_DllSangoZukan_00000678(void *system, Unk_main_Heap *heap, u32 archive, u32 file);
extern "C" u32 sub_DllSangoZukan_00000680(void *system, Unk_main_Heap *heap, u32 texture);
extern "C" void sub_DllSangoZukan_00000688(void *system, u32 pane, u8 visible);
extern "C" void sub_DllSangoZukan_00000690(void *system, u32 pane, const Vec2f &size);
extern "C" void sub_DllSangoZukan_00000698(void *system, u32 pane, f32 x);
extern "C" void sub_DllSangoZukan_000006A0(void *system, u32 pane, f32 y);
extern "C" void sub_DllSangoZukan_000006A8(void *system, u32 pane, s8 a, s8 b);

#define NELEMS(a) (sizeof(a) / sizeof((a)[0]))

extern "C" const u32 data_DllSangoZukan_0002FD44[12];

// builds the scroll bar: six coloured sections as long as their counts, a cap above the first used section and one
// below the last (panes 0..5 sections, 6..11 top caps, 12..17 bottom caps, which share the textures of the top caps)
static __forceinline f32 Value1(u16 val_1, f32 num1) { return val_1 - num1; }
static __forceinline void Step1(Unk_DllSangoZukan_flow_0000AC48_A0 *self) { { Unk_00365E68_Param param ; param . m_0 = 1 ; param . m_4 = 0 ; param . m_8 = self -> m_26 ; param . m_c = self -> m_28 ; param . m_e = self -> m_2a ; param . m_10 = self -> m_20 ; self -> m_handle = new ( self -> m_4 ) Unk_00365E68 ( self -> m_4 , self -> m_14 -> m_8 , & param , 18 , Unk_00365E68_Counts ( 18 , 1 ) ) ; } }
static __forceinline void Step2(void *system, u32 *panes, u32 i) { sub_DllSangoZukan_00000690 ( system , panes [ i + 6 ] , Vec2fInit ( 8.0f , 8.0f ) ) ; }
extern "C" void sub_DllSangoZukan_0000AC48(Unk_DllSangoZukan_flow_0000AC48_A0 *self, const s32 *counts) {
    Step1(self);
    sub_DllSangoZukan_00000658(self->m_handle, 1);
    sub_DllSangoZukan_00000660(self->m_handle, 0);
    void *system = sub_DllSangoZukan_00000668(self->m_handle);
    u32 panes[18] = {0};
    u32 textures[12] = {0};
    for (u32 i = 0; i < NELEMS(textures); i++) {
        textures[i] = sub_DllSangoZukan_00000678(system, self->m_8, 0xB2, data_DllSangoZukan_0002FD44[i]);
    }
    for (s32 i_2 = 0; i_2 < 18; i_2++) {
        s32 index;
        if (i_2 < 6) {
            index = i_2;
        } else {
            index = i_2;
            if (i_2 >= NELEMS(textures)) {
                index = i_2 - 6;
            }
        }
        panes[i_2] = sub_DllSangoZukan_00000680(system, self->m_8, textures[index]);
        sub_DllSangoZukan_00000688(system, panes[i_2], 0);
    }
    s32 i_3 = 6;
    while (i_3 < 18) {
        sub_DllSangoZukan_00000690(system, panes[i_3], Vec2fInit(0.0f, 0.0f));
        sub_DllSangoZukan_00000698(system, panes[i_3], 0.0f);
        i_3++;
    }
    f32 length = Value1(self->m_26, 16.0f);
    f32 top = self->m_26 / 2 - 4.0f;
    f32 bottom = -self->m_26 / 2;
    f32 start = top - 4.0f;
    f32 pos = 0.0f;
    s32 total = 0;
    s32 last = -1;
    bool first = true;
    for (s32 i_4 = 0; i_4 < 6; i_4++) {
        s32 from = -1;
        s32 to = -1;
        f32 center = 0.0f;
        f32 span;
        if (counts[i_4] != 0) {
            from = total;
            total += counts[i_4];
            to = total - 1;
        }
        if (from == -1 || to == -1) {
            span = 0.0f;
        } else {
            if (first) {
                first = false;
                pos = start;
                Step2(system, panes, i_4);
                sub_DllSangoZukan_000006A0(system, panes[i_4 + 6], top);
                sub_DllSangoZukan_000006A8(system, panes[i_4 + 6], 1, 1);
                sub_DllSangoZukan_00000688(system, panes[i_4 + 6], 1);
            }
            last = i_4;
            s32 steps = self->m_20 + 1;
            {
                f32 rate = (f32)(to - from + 1) / (f32)steps;
                span = length * rate;
            }
            center = pos - span * 0.5f;
            pos -= span;
        }
        sub_DllSangoZukan_00000690(system, panes[i_4], Vec2fInit(8.0f, span));
        sub_DllSangoZukan_000006A0(system, panes[i_4], center);
    }
    if (last != -1) {
        f32 y = bottom + 4.0f;
        sub_DllSangoZukan_00000690(system, panes[last + 12], Vec2fInit(8.0f, 8.0f));
        sub_DllSangoZukan_000006A0(system, panes[last + 12], y);
        sub_DllSangoZukan_000006A8(system, panes[last + 12], 1, 0);
        sub_DllSangoZukan_00000688(system, panes[last + 12], 1);
    }
    for (s32 i_5 = 0; i_5 < 6; i_5++) {
        sub_DllSangoZukan_00000688(system, panes[i_5], 1);
    }
}
