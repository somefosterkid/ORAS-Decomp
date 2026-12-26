//@flags: fpregO2
//! DllSangoZukan:0x000031EC sub_DllSangoZukan_000031EC
#include "types.h"
#include "Vec3.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030AA8.h"
#include "DllSangoZukan/Unk_DllSangoZukan_SceneParams.h"
#include "DllSangoZukan/Unk_DllSangoZukan_PaneGrid.h"
#include "main/Unk_main_struct_0046D9B8_A1.h"

extern "C" Unk_DllSangoZukan_GridPane *sub_DllSangoZukan_000002E0(u32 h, s32 id);
extern "C" s32 sub_DllSangoZukan_00000340(Unk_main_struct_0046D9B8_A1 *zukan);
extern "C" s32 sub_DllSangoZukan_00000400(void *a0, s32 a1, s32 a2);
extern "C" void sub_DllSangoZukan_00000408(void *obj, u32 h, u32 id, u32 g, u32 n);
extern "C" void sub_DllSangoZukan_00000410(void *obj, u32 h, u32 id, u32 v);
extern "C" void sub_DllSangoZukan_00000418(void *obj, u32 h, u32 g, Unk_main_vtable_005DE89C *pp, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10);

static __forceinline void Call1(u32 a3, Unk_DllSangoZukan_vtable_00030AA8 *a1, void *const &a0)
{
    sub_DllSangoZukan_00000408(a0, a1->m_2c, 8, a3, 0x5b);
}

static __forceinline void Call2(u32 a3, const u32 &a1, void *const &a0)
{
    sub_DllSangoZukan_00000408(a0, a1, 0x17, a3, 0x5c);
}

static __forceinline void Call3(u32 a3, void *a0, u32 a1)
{
    sub_DllSangoZukan_00000408(a0, a1, 0x1b, a3, 0x5b);
}

extern "C" void sub_DllSangoZukan_000031EC(Unk_DllSangoZukan_vtable_00030AA8 *self)
{
    s32 open = sub_DllSangoZukan_00000340(&self->m_18->m_3c->m_game->m_blocks->m_zukan);
    s32 kept = 0;
    int kHeld1 = 1;
    if (open == 0) {
        Unk_DllSangoZukan_GridPane *dst = sub_DllSangoZukan_000002E0(self->m_2c, 3);
        Unk_DllSangoZukan_GridPane *src = sub_DllSangoZukan_000002E0(self->m_2c, 0x32);
        dst->m_translate = src->m_translate;
        dst->m_flags = dst->m_flags & 0xcf;
        sub_DllSangoZukan_000002E0(self->m_2c, 0x12)->m_flags &= 0xfe;
        sub_DllSangoZukan_00000400(self->m_4c, 1, 0);
    }
    const s32 shown = kHeld1;
    sub_DllSangoZukan_00000408(self->m_18->m_1c->m_54, self->m_2c, 6, self->m_18->m_34->CurrentId(), 0x5a);
    s32 arg1_2 = 0xa;
    sub_DllSangoZukan_00000408(self->m_18->m_1c->m_54, self->m_2c, arg1_2, self->m_18->m_34->CurrentId(), 0x5c);
    Call1(self->m_18->m_34->CurrentId(), self, self->m_18->m_1c->m_54);
    sub_DllSangoZukan_00000410(self->m_18->m_1c->m_54, self->m_2c, 0x21, self->m_18->m_3c->m_38);
    s32 val = 3;
    s32 val_2 = 0x59;
    s32 val_3 = 0xc;
    sub_DllSangoZukan_00000418(self->m_18->m_1c->m_54, self->m_2c, self->m_18->m_34->CurrentId(), self->m_18->m_34->m_pokemon, val_3, val_2, self->m_18->m_3c->m_30, val, kept, shown, shown);
    const s32 &k = 3;
    Unk_DllSangoZukan_Manager1C *v_1c = self->m_18->m_1c;
    s32 val_4 = 0x59;
    sub_DllSangoZukan_00000418(v_1c->m_54, self->m_2c, self->m_18->m_34->CurrentId(), self->m_18->m_34->m_pokemon, 0xe, val_4, self->m_18->m_3c->m_34, k, 0, shown, shown);
    sub_DllSangoZukan_00000408(self->m_18->m_1c->m_54, self->m_2c, 0x15, self->m_18->m_34->CurrentId(), 0x58);
    Call2(self->m_18->m_34->CurrentId(), self->m_2c, self->m_18->m_1c->m_54);
    Call3(self->m_18->m_34->CurrentId(), self->m_18->m_1c->m_54, self->m_2c);
    sub_DllSangoZukan_00000410(self->m_18->m_1c->m_54, self->m_2c, 0x23, self->m_18->m_3c->m_48);
    Unk_DllSangoZukan_Manager1C *v_1c_2 = self->m_18->m_1c;
    s32 val_5 = 0x59;
    sub_DllSangoZukan_00000418(v_1c_2->m_54, self->m_2c, self->m_18->m_34->CurrentId(), self->m_18->m_34->m_pokemon, 0x19, val_5, self->m_18->m_3c->m_40, 3, 0, shown, shown);
    s32 val_6 = 0x1d;
    sub_DllSangoZukan_00000418(self->m_18->m_1c->m_54, self->m_2c, self->m_18->m_34->CurrentId(), self->m_18->m_34->m_pokemon, val_6, 0x59, self->m_18->m_3c->m_44, 3, 0, shown, shown);
}
