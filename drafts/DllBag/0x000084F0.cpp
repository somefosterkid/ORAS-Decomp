//@flags: fpreg
//! DllBag:0x000084F0 sub_DllBag_000084F0
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/Unk_DllBag_vtable_00015CC8.h"
#include "proto/sub_DllBag_00000270.h"

extern "C" void sub_DllBag_00000218(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBag_00000240(void *list);
extern "C" s32 sub_DllBag_00000268(s32 a, s32 b, s32 c, s32 d);
extern "C" bool sub_DllBag_00000278(void *data);
extern "C" const void *sub_DllBag_00000280(void *data, s32 pocket, s32 *count);
extern "C" void *sub_DllBag_00000288(u32 size, Unk_main_Heap *heap, u32 a);
extern "C" void sub_DllBag_00000290(void *dst, const void *src, u32 size);
extern "C" void sub_DllBag_00000298(void *list, u32 on);
extern "C" bool sub_DllBag_000002A0(void *data);
extern "C" void sub_DllBag_00000EC0(Unk_DllBag_vtable_00015C68 *self);
extern "C" void sub_DllBag_00008144(Unk_DllBag_vtable_00015C68 *self);
extern "C" void sub_DllBag_0000ACAC(Unk_DllBag_vtable_00015C68 *self, s32 step);
extern "C" void sub_DllBag_0000AE28(Unk_DllBag_vtable_00015C68 *self);
extern "C" void sub_DllBag_0000AFAC(Unk_DllBag_vtable_00015C88 *gfx, Unk_main_vtable_005DD490 *heaps, u32 a);
extern "C" u32 sub_DllBag_0000B004(Unk_DllBag_MainSystemPanels *panels);
extern "C" void sub_DllBag_0000B4B4(Unk_DllBag_vtable_00015C68 *self);
extern "C" void sub_DllBag_0000C990(Unk_DllBag_vtable_00015C88 *gfx, u32 a);

// the free pocket (5) lies in its own data
static __forceinline bool CanSort(s32 pocket, Unk_DllBag_MainSystemWork *work) {
    if (pocket == 5) {
        return sub_DllBag_000002A0(work->m_34);
    }
    return sub_DllBag_00000278(work->m_30);
}

// copies the open pocket's items so that the sort can be taken back
static __forceinline void KeepOrder(Unk_DllBag_vtable_00015C68 *self) {
    Unk_DllBag_MainSystemView *view = self->m_58;
    s32 count;
    const void *items = sub_DllBag_00000280(self->m_8.m_0->m_30, self->m_8.m_34, &count);
    view->m_30 = sub_DllBag_00000288(count * 4, self->m_5c.field_4, 1);
    sub_DllBag_00000290(view->m_30, items, count * 4);
    view->m_34 = 1;
    sub_DllBag_00000298(view->m_14, 1);
    sub_DllBag_0000C990(view->m_0, 0);
}

static __forceinline void Pick(Unk_DllBag_vtable_00015C68 *self, u8 slot) {
    Unk_DllBag_MainSystemPick &pick = self->m_58->m_60;
    pick.Clear();
    pick.m_0b.m_0 = slot;
    pick.m_0b.m_1 = self->m_8.m_34;
}

extern "C" s32 sub_DllBag_000084F0(Unk_DllBag_vtable_00015C68 *self) {
    Unk_DllBag_MainSystemEnv &env = self->m_8;
    Unk_DllBag_MainSystemView *view = self->m_58;
    if (view->m_4->m_24->m_88 == 0) {
        switch (sub_DllBag_00000240(view->m_14)) {
        case 7:
            sub_DllBag_00008144(self);
            view->m_3a = 1;
            return 0x2E;
        case 8:
            sub_DllBag_00000218(0, 0, 0);
            return 0x39;
        case 9:
            sub_DllBag_0000B4B4(self);
            return 0x2C;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 10:
            return 0x39;
        }
    }
    u32 key = sub_DllBag_0000B004(view->m_4);
    switch (key) {
    case 1:
        sub_DllBag_0000AFAC(view->m_0, &self->m_5c, 0);
        sub_DllBag_0000AE28(self);
        return 9;
    case 2:
        sub_DllBag_00000EC0(self);
        return 0xB;
    case 4: {
        const s32 &state = 0x4D;
        Unk_DllBag_MainSystemWork *work = env.m_0;
        const s32 &busy = 1;
        work->m_42 = 0;
        self->m_8.m_44 = 0;
        self->m_8.m_3c = state;
        sub_DllBag_00000270(2, 0, 8, 0);
        self->m_8.m_40 = busy;
        return 2;
    }
    case 5:
        sub_DllBag_0000ACAC(self, -1);
        break;
    case 6:
        sub_DllBag_0000ACAC(self, 1);
        break;
    case 7:
        sub_DllBag_00000218(0, 0, 0);
        break;
    case 8:
        if (CanSort(self->m_8.m_34, self->m_8.m_0)) {
            KeepOrder(self);
            view->m_3a = 0;
            sub_DllBag_00000268(0x60001, 0, -1, 0);
            return 7;
        }
        break;
    case 9:
    case 10:
    case 11:
    case 12:
    case 13: {
        Pick(self, key - 9);
        return 8;
    }
    }
    return 0x39;
}
