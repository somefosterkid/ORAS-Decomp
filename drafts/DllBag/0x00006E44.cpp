//@flags: fpreg
//! DllBag:0x00006E44 sub_DllBag_00006E44
#include "types.h"
#include "Vec3.h"
#include "DllBag/Unk_DllBag_Screen_00006E44.h"
extern "C" void sub_DllBag_000001E0(s32 handle, int on);
extern "C" void sub_DllBag_00000248(s32 handle, int a, int b, Vec3 *pos);
extern "C" s32 sub_DllBag_00000278(s32 handle, s32 tab);
extern "C" s32 sub_DllBag_000002A0(s32 handle);
extern "C" void sub_DllBag_00009DD0(Unk_DllBag_Screen_00006E44 *self);
extern "C" void sub_DllBag_0000AAC0(Unk_DllBag_Screen_00006E44 *self, int flag);
extern "C" void sub_DllBag_0000C990(Unk_DllBag_Win_00006E44 *win, s32 on);
static __forceinline s32 Held(Unk_DllBag_State_00006E44 *state, s32 pocket) {
    if (pocket == 5) {
        return sub_DllBag_000002A0(state->m_34);
    }
    return sub_DllBag_00000278(state->m_30, pocket);
}
static __forceinline void ShowModel(Unk_DllBag_Views_00006E44 *views) {
    Vec3 pos;
    Unk_DllBag_Win_00006E44 *win = views->m_0;
    pos.Set(-320.0f, 0.0f, 0.0f);
    sub_DllBag_00000248(win->m_8, 1, 0xB0, &pos);
}
//! DllBag:0x00006E44 sub_DllBag_00006E44
extern "C" void sub_DllBag_00006E44(Unk_DllBag_Screen_00006E44 *self)
{
    Unk_DllBag_Views_00006E44 *views = self->m_58;
    Unk_DllBag_Cursor_00006E44 &cursor = self->m_8;
    u8 tab = cursor.m_0->m_0;
    if (tab == 0 || tab == 5) {
        ShowModel(views);
    }
    Unk_DllBag_Win_00006E44** p_033 = &views->m_0;
    sub_DllBag_0000C990((*p_033), cursor.m_34 != 5 ? 1 : 0);
    if (Held(self->m_8.m_0, cursor.m_34) != 0) {
        sub_DllBag_000001E0(views->m_0->m_58, 1);
    }
    sub_DllBag_0000AAC0(self, 0);
    sub_DllBag_00009DD0(self);
}
