//@flags: fpreg
//! DllBattle:0x0002A564 sub_DllBattle_0002A564
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/Unk_sub_DllBattle_0002A564_Arg0.h"

extern "C" void sub_DllBattle_000004E0(Unk_DllBattle_Obj8 *view, s32 on);
extern "C" void sub_DllBattle_00000500(Unk_DllBattle_Obj8 *view, s32 pane, s32 value);
extern "C" void sub_DllBattle_000004D0(Unk_DllBattle_Obj8 *view, s32 pane, s32 value);
extern "C" void sub_DllBattle_000004D8(Unk_DllBattle_Obj8 *view, s32 pane, f32 value);
extern "C" Unk_sub_DllBattle_0002A564_Text *sub_DllBattle_00000998(Unk_DllBattle_Obj8 *view, s32 id);
extern "C" void sub_DllBattle_000009A0(Unk_sub_DllBattle_0002A564_Text *text, Unk_sub_DllBattle_0002A564_Window *window, s32 arg);
extern "C" void sub_DllBattle_00064200(Unk_sub_DllBattle_0002A564_Window *window, u32 message, u32 count, ...);
extern "C" u32 sub_DllBattle_0007A934(void *poke, s32 id);

extern "C" void sub_DllBattle_0002A564(Unk_sub_DllBattle_0002A564_Arg0 *self, s32 side, s32 value, Unk_DllBattle_PokeParam *poke)
{
    Unk_sub_DllBattle_0002A564_Text *text;
    self->m_bc = side;
    if (side == 0) {
        s32 pane = 2;
        s32 kept = 0;
sub_DllBattle_000004E0(self->m_14, kept);
        s8 pane_in_2 = pane;
        sub_DllBattle_00000500(self->m_14, pane_in_2, 0);
        sub_DllBattle_000004D0(self->m_14, pane, 1);
        sub_DllBattle_000004D8(self->m_14, pane, 0.0f);
        text = sub_DllBattle_00000998(self->m_14, 0x215);
    } else {
        s32 pane = 3;
        s32 kept_2 = 1;
sub_DllBattle_000004E0(self->m_14, kept_2);
        s8 pane_in = pane;
        sub_DllBattle_00000500(self->m_14, pane_in, 0);
        sub_DllBattle_000004D0(self->m_14, pane, 1);
        sub_DllBattle_000004D8(self->m_14, pane, 0.0f);
        text = sub_DllBattle_00000998(self->m_14, 0x21B);
    }
    u16 number = sub_DllBattle_0007A934(poke, 0x10);
    sub_DllBattle_00064200(self->m_8->m_8fc, 0x6B, 2, poke->GetM19(), number);
    sub_DllBattle_000009A0(text, self->m_8->m_8fc, -1);
    self->m_bd[side] = 1;
    self->m_bf[side] = value;
}
