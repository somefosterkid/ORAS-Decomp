//@flags: fpreg
//! DllBattle:0x0005AE10 sub_DllBattle_0005AE10
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "Unk_main_vtable_005DE89C.h"
#include "MathTypes.h"

extern "C" void sub_DllBattle_00000270(f32 x, f32 y);
extern "C" void sub_DllBattle_00000A00(Unk_main_vtable_005DE89C *poke, Unk_main_vtable_005DE3BC *text);
extern "C" u32 sub_DllBattle_00000A08(Unk_main_vtable_005DE89C *poke);
extern "C" void sub_DllBattle_00000A18(Unk_main_vtable_005DE3BC *text, const Unk_main_vtable_005DE3BC *tail);
extern "C" const u16 *sub_DllBattle_00001570(const Unk_main_vtable_005DE3BC *text);
extern "C" f32 sub_DllBattle_000017A8(const u16 *text, void *font);
extern "C" void sub_DllBattle_000017B0(Unk_DllBattle_LayoutSlot *slot, const u16 *text, f32 scale);
extern "C" void sub_DllBattle_000017B8(Unk_DllBattle_LayoutSlot *slot, const u16 *text, f32 scale, s32 x, s32 y, const Vec4Init &color);

// the name of a pokemon with its sex mark in blue or red on the screen's small line
extern "C" void sub_DllBattle_0005AE10(Unk_DllBattle_vtable_000E57E0 *self, Unk_main_vtable_005DE89C *poke)
{
    Unk_main_vtable_005DE3BC name(0x17, (Unk_main_Heap *)self->field_1C->vf13());
    Unk_main_vtable_005DE3BC mark(10, (Unk_main_Heap *)self->field_1C->vf13());
    sub_DllBattle_00000A00(poke, &name);
    sub_DllBattle_00000270(1.0f, 1.0f);
    s32 x = (s32)sub_DllBattle_000017A8(sub_DllBattle_00001570(&name), 0);
    s32 y = self->m_284.m_c * 20;
    if (sub_DllBattle_00000A08(poke) == 0) {
        self->vf76(&mark, 0x14);
        sub_DllBattle_00000A18(&name, &mark);
        sub_DllBattle_000017B0(&self->m_284, sub_DllBattle_00001570(&name), 1.0f);
        sub_DllBattle_000017B8(&self->m_284, sub_DllBattle_00001570(&mark), 1.0f, x, y, Vec4Init(0.0f, 0.6f, 1.0f, 1.0f));
    } else if (sub_DllBattle_00000A08(poke) == 1) {
        self->vf76(&mark, 0x15);
        sub_DllBattle_00000A18(&name, &mark);
        sub_DllBattle_000017B0(&self->m_284, sub_DllBattle_00001570(&name), 1.0f);
        sub_DllBattle_000017B8(&self->m_284, sub_DllBattle_00001570(&mark), 1.0f, x, y, Vec4Init(1.0f, 0.0f, 0.0f, 1.0f));
    } else {
        Unk_main_vtable_005DE3BC blank(L" ", (Unk_main_Heap *)self->field_1C->vf13());
        sub_DllBattle_00000A18(&name, &blank);
        sub_DllBattle_000017B0(&self->m_284, sub_DllBattle_00001570(&name), 1.0f);
    }
}
