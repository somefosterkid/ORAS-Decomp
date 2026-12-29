//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBox/unsorted/f_DllBox_0001BAD0.cpp
// file: src/main/unsorted/f_DllBox_0001BAD0__DllBox_0x0001BAD0.cpp
// The same shape as DllBox:0x0001B10C with other constants or offsets; type and field names are guesses.
#include "types.h"
#include "Vec3.h"
#include "DllBox/upstream/f_DllBox_0001BAD0_classes.h"

//! DllBox:0x0001BAD0 f_DllBox_0001BAD0
extern const Unk_BoxPart_f_DllBox_0001BAD0 data_DllBox_00020498[];
extern "C" const Unk_BoxPane* f_DllBox_00012938(u32 group, u32 a1);
extern "C" void f_DllBox_00000398(void*, u32, u32, const Vec3Init*);
extern "C" void f_DllBox_00000410(void*, u32, u32, u32, u32, u32);
extern "C" void* f_DllBox_000001D8(void*, u32);
extern "C" bool f_DllBox_000006F0(void*, u32);
extern "C" void f_DllBox_000006F8(void*, u32, u32);
extern "C" void f_DllBox_00000700(void*, u32, f32);
static void AttachAll(Unk_BoxView* view, const Unk_BoxPane* panes) {
    Vec3Init position(0.0f, 0.0f, 0.0f);
    for (s32 i = 0; i < 6; i++) {
        f_DllBox_00000398(view->m_layout, 2, panes[i].m_pane, &position);
        f_DllBox_00000410(view->m_layout, 2, data_DllBox_00020498[i].m_part, panes[i].m_pane, 0, 0);
    }
}

extern "C" void f_DllBox_0001BAD0(Unk_BoxView* view, u32 group) {
    AttachAll(view, f_DllBox_00012938(group, 3));
    void* window = f_DllBox_000001D8(view->m_layout, 2);
    if (!f_DllBox_000006F0(window, 4)) {
        f_DllBox_000006F8(window, 4, 1);
    }
    f_DllBox_00000700(window, 4, 0.0f);
}

