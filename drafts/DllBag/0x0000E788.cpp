//@flags: fpreg
//! DllBag:0x0000E788 sub_DllBag_0000E788
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"

extern "C" void sub_DllBag_000001E8(void *gfx, u32 a, u32 b, u32 on);
extern "C" void sub_DllBag_000003A8(void *data, u32 item, u32 count, Unk_main_Heap *heap);
extern "C" s32 sub_DllBag_000004F8(Unk_main_sub_0035E5D8 *window);
extern "C" void sub_DllBag_000008E0(void *poke);
extern "C" void sub_DllBag_00009C9C(Unk_DllBag_vtable_00015C68 *self, u32 item, void *poke);
extern "C" void sub_DllBag_0000A04C(Unk_DllBag_vtable_00015C88 *gfx, u32 on);
extern "C" void sub_DllBag_0000A55C(Unk_DllBag_vtable_00015C68 *self);
extern "C" void sub_DllBag_0000AAC0(Unk_DllBag_vtable_00015C68 *self, u32 on);
extern "C" void sub_DllBag_0000C0A0(Unk_DllBag_vtable_00015C68 *self);
extern "C" void sub_DllBag_0000C104(Unk_DllBag_vtable_00015C68 *self, s32 pocket);
extern "C" void sub_DllBag_0000C178(Unk_DllBag_vtable_00015C88 *gfx, void *data, u16 *item, Unk_main_vtable_005DD490 *heaps, u32 flag, u32 b);
extern "C" void sub_DllBag_0000C824(Unk_DllBag_vtable_00015C68 *self, u32 item);
extern "C" void sub_DllBag_0000CA88(Unk_DllBag_vtable_00015C68 *self);
extern "C" void sub_DllBag_00013170(Unk_DllBag_vtable_00015C88 *gfx, u32 a, void *poke, u32 move);

static __forceinline void Suspend(Unk_DllBag_vtable_00015C68 *self, const s32 &resume, u8 redraw) {
    self->m_8.m_3c = resume;
    self->m_58->m_2c = redraw;
}

static __forceinline void CloseWindow(Unk_DllBag_vtable_00015C68 *const &self) {
    Unk_DllBag_MainSystemView *view = self->m_58;
    if (view->m_28 != 0) {
        delete view->m_28;
        view->m_28 = 0;
    }
}

extern "C" s32 sub_DllBag_0000E788(Unk_DllBag_vtable_00015C68 *self) {
    Unk_DllBag_MainSystemEnv &env = self->m_8;
    Unk_DllBag_MainSystemView *view = self->m_58;
    s32 wait = 4;
    switch (view->m_128) {
    case 0:
        sub_DllBag_00013170(view->m_0, 0, view->m_58, view->m_108);
        view->m_128++;
        Suspend(self, 0x21, 0);
        return wait;
    case 1:
        sub_DllBag_0000A55C(self);
        sub_DllBag_000001E8(view->m_0->m_8, 2, 3, 1);
        view->m_128++;
        break;
    case 2:
        switch (sub_DllBag_000004F8(view->m_28)) {
        case 0:
            CloseWindow(self);
            sub_DllBag_000001E8(view->m_0->m_8, 2, 3, 0);
            sub_DllBag_000008E0(view->m_58);
            sub_DllBag_00013170(view->m_0, 1, view->m_58, view->m_108);
            sub_DllBag_0000AAC0(self, 0);
            view->m_128 = 3;
            Suspend(self, 0x21, 1);
            return wait;
        case 1:
            CloseWindow(self);
            sub_DllBag_000001E8(view->m_0->m_8, 2, 3, 0);
            sub_DllBag_0000A04C(self->m_58->m_0, 0);
            sub_DllBag_0000AAC0(self, 0);
            view->m_128 = 0;
            return view->m_110;
        }
        break;
    case 3:
        sub_DllBag_000003A8(env.m_0->m_30, view->m_4c.m_0, 1, self->m_5c.field_4);
        sub_DllBag_0000C824(self, view->m_4c.m_0);
        if (view->m_4c.m_2 == 1) {
            sub_DllBag_0000C104(self, self->m_8.m_34);
            sub_DllBag_0000CA88(self);
            sub_DllBag_0000C0A0(self);
        } else {
            u16 item[2];
            item[0] = view->m_4c.m_0;
            item[1] = view->m_4c.m_2 - 1;
            sub_DllBag_0000C178(view->m_0, view->m_10, item, &self->m_5c, env.m_30 != 0, 1);
        }
        sub_DllBag_00009C9C(self, view->m_4c.m_0, view->m_58);
        view->m_128 = 0;
        return view->m_110;
    }
    return 0x21;
}
