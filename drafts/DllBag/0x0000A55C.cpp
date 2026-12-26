//@flags: O2
//! DllBag:0x0000A55C sub_DllBag_0000A55C
#include "types.h"
#include "HeapNewFlag.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"

extern "C" u32 sub_DllBag_00000188(void *layout, s32 row);
extern "C" u32 sub_DllBag_00000190(void *layout);

static __forceinline void *Arc(Unk_DllBag_MainSystemView *view) { return view->m_4->m_0; }
static __forceinline u32 Lower(Unk_DllBag_MainSystemView *view) { return view->m_0->m_4; }
static __forceinline u32 Camera(Unk_DllBag_MainSystemView *view) { return sub_DllBag_00000190(view->m_0->m_8); }
static __forceinline u32 Res(Unk_DllBag_MainSystemView *view) { return sub_DllBag_00000188(view->m_0->m_8, 1); }

// opens the yes/no window
extern "C" void sub_DllBag_0000A55C(Unk_DllBag_vtable_00015C68 *self) {
    Unk_DllBag_vtable_00015C68 *self_s = self;
    Unk_DllBag_MainSystemView *view = self->m_58;
    view->m_28 = new (self_s->m_5c.field_4, 1) Unk_main_sub_0035E5D8(self_s->m_5c.field_4, self_s->m_5c.field_8, Arc(view),
        Lower(view), Camera(view), Res(view), 0, 1, 0xA0, -10, 0, 0, 0);
}
