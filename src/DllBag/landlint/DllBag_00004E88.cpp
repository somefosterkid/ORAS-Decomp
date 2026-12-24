//@flags: fpreg
//! DllBag:0x00004E88 sub_DllBag_00004E88
#include "types.h"
#include "Vec3.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/Unk_DllBag_vtable_00015CC8.h"
#include "proto/sub_DllBag_00000270.h"

extern "C" void sub_DllBag_00000218(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBag_00000240(void *list);
extern "C" void sub_DllBag_00000248(void *gfx, u32 a, u32 pane, const Vec3 *pos);
extern "C" s32 sub_DllBag_00004BCC(Unk_DllBag_vtable_00015C68 *self);
extern "C" void sub_DllBag_0000ACAC(Unk_DllBag_vtable_00015C68 *self, s32 step);
extern "C" void sub_DllBag_0000AE28(Unk_DllBag_vtable_00015C68 *self);
extern "C" void sub_DllBag_0000AFAC(Unk_DllBag_vtable_00015C88 *gfx, Unk_main_vtable_005DD490 *heaps, u32 a);
extern "C" u32 sub_DllBag_0000B004(Unk_DllBag_MainSystemPanels *panels);
extern "C" void sub_DllBag_0000C178(Unk_DllBag_vtable_00015C88 *gfx, void *data, u16 *item, Unk_main_vtable_005DD490 *heaps, u32 flag, u32 b);
extern "C" void sub_DllBag_0000C7B4(Unk_DllBag_vtable_00015C68 *self);

static __forceinline void Hide(Unk_DllBag_vtable_00015C88 *gfx) {
    Vec3 pos;
    pos.Set(-320.0f, 0.0f, 0.0f);
    sub_DllBag_00000248(gfx->m_8, 1, 0xB0, &pos);
}

extern "C" s32 sub_DllBag_00004E88(Unk_DllBag_vtable_00015C68 *self) {
    Unk_DllBag_MainSystemEnv &env = self->m_8;
    Unk_DllBag_MainSystemView *view = self->m_58;
    if (view->m_4->m_24->m_88 == 0) {
        switch (sub_DllBag_00000240(view->m_14)) {
        case 7:
            return sub_DllBag_00004BCC(self);
        case 9: {
            sub_DllBag_0000C7B4(self);
            u16 item[2];
            item[0] = view->m_4c.m_0;
            item[1] = view->m_4c.m_2;
            sub_DllBag_0000C178(view->m_0, view->m_10, item, &self->m_5c, env.m_30 != 0, 1);
            return 0x3F;
        }
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 8:
        case 10:
            return 0x3F;
        }
    }
    u32 key = sub_DllBag_0000B004(view->m_4);
    switch (key) {
    case 1:
        sub_DllBag_0000AFAC(view->m_0, &self->m_5c, 0);
        Hide(view->m_0);
        sub_DllBag_0000AE28(self);
        return 9;
    case 3:
        Hide(view->m_0);
        {
            Unk_DllBag_MainSystemWork *work = env.m_0;
            work->m_42 = 1;
            self->m_8.m_44 = 0;
            self->m_8.m_3c = 0x4D;
            sub_DllBag_00000270(2, 0, 8, 0);
            s32 ret = 2;
            self->m_8.m_40 = 1;
            return ret;
        }
    case 4:
        Hide(view->m_0);
        {
            Unk_DllBag_MainSystemWork *work = env.m_0;
            const s32 &busy = 1;
            const s32 &state = 0x4D;
            work->m_42 = 0;
            self->m_8.m_44 = 0;
            self->m_8.m_3c = state;
            sub_DllBag_00000270(2, 0, 8, 0);
            self->m_8.m_40 = busy;
            return 2;
        }
    case 5:
        Hide(view->m_0);
        sub_DllBag_0000ACAC(self, -1);
        return 0x3F;
    case 6:
        Hide(view->m_0);
        sub_DllBag_0000ACAC(self, 1);
        return 0x3F;
    case 7:
        sub_DllBag_00000218(0, 0, 0);
        break;
    case 9:
    case 10:
    case 11:
    case 12:
    case 13: {
        Hide(view->m_0);
        Unk_DllBag_MainSystemPick &pick = self->m_58->m_60;
        u8 slot = key - 9;
        pick.Clear();
        pick.m_0b.m_0 = slot;
        pick.m_0b.m_1 = self->m_8.m_34;
        return 8;
    }
    }
    return 0x3F;
}
