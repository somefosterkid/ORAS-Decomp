// from lovinitvernon/oras-decomp (CC0), src/DllPorocCase/unsorted/f_DllPorocCase_0000C9E4.cpp
#include "DllPorocCase/upstream/f_DllPorocCase_0000C9E4.h"

extern "C" {
void* f_DllPorocCase_00000504(void*, u32);
void f_DllPorocCase_00000C04(void*, u32);
void f_DllPorocCase_000006FC(void*, u32, u32);
void f_DllPorocCase_000005DC(void*, u32, u32);
void f_DllPorocCase_000005E4(void*, u32, f32);
extern const u32 data_DllPorocCase_0000F8A0[];
extern const u32 data_DllPorocCase_0000F948[];
}
//! DllPorocCase:0x0000C9E4 f_DllPorocCase_0000C9E4
extern "C" void f_DllPorocCase_0000C9E4(Unk_DllPorocCase_BlenderView* view, u32 kind, s32 index) {
    view->unk_DC = index;
    if (index >= 0) {
        view->unk_E0 = index;
        view->shown.unk_0 = view->entries[index].unk_0;
        view->shown.unk_2 = view->entries[index].unk_2;
        view->shown.unk_4 = view->entries[index].unk_4;
        if (view->unk_740 == false && view->unk_738 < 0) {
            u32 pane = data_DllPorocCase_0000F8A0[kind];
            f_DllPorocCase_00000C04(f_DllPorocCase_00000504(view, 0), data_DllPorocCase_0000F948[kind]);
            f_DllPorocCase_000006FC(f_DllPorocCase_00000504(view, 0), pane, 1);
            f_DllPorocCase_000005DC(f_DllPorocCase_00000504(view, 0), pane, 1);
            f_DllPorocCase_000005E4(f_DllPorocCase_00000504(view, 0), pane, 0.0f);
        }
    } else {
        view->shown.unk_0 = 0;
        view->shown.unk_2 = 0;
        view->shown.unk_4 = 0;
    }
}
