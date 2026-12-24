//@flags: fpreg
//! DllBox:0x00016270 sub_DllBox_00016270
//@flags fpreg
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/sub_DllBox_000001D0.h"
#include "proto/sub_DllBox_000001E0.h"
#include "proto/sub_DllBox_00011A14.h"
#include "proto/sub_DllBox_000122D0.h"
#include "DllBox/Unk_DllBoxMenuRename.h"
extern "C" u32 sub_DllBox_0001DAB8(Unk_DllBoxSlot *, s32);
extern "C" void sub_DllBox_00010F50(Unk_DllBoxMenu *);
extern "C" s32 sub_DllBox_00010748(Unk_DllBoxMenu *, s32);
extern "C" s32 sub_DllBox_00000358(void *);
extern "C" void sub_DllBox_000003B0(void *);
extern "C" void sub_DllBox_0000EB80(Unk_DllBoxMenu *, u32);
extern "C" void sub_DllBox_00012D5C(Unk_DllBoxUiCtx *);
extern "C" void sub_DllBox_000111F8(Unk_DllBoxUiCtx *, u32);
extern "C" s32 sub_DllBox_00016270(Unk_DllBoxMenu *self, s32 arg1) {
    Unk_DllBoxMenuCursor *cursor = &self->m_04;
    Unk_DllBoxMenuView *view = self->m_50;
    u32 next;
    s32 result;
    switch (sub_DllBox_0001DAB8(view->m_04, arg1)) {
    case 1:
        next = 0x2F;
        sub_DllBox_00010F50(self);
        sub_DllBox_000122D0(self, 0, 0, -1);
        sub_DllBox_00011A14(self->m_50->m_00, 8, &self->m_54, 0, 0);
        result = 3;
        break;
    case 2:
        return sub_DllBox_00010748(self, 1);
    case 3: {
        view->m_539 = view->m_538;
        s32 id = sub_DllBox_00000358(view->m_04->m_18);
        if (id == 0x95) {
            view->m_538 = 0xFF;
        } else {
            view->m_538 = id - 0x96;
        }
        sub_DllBox_000122D0(self, 0, 0, -1);
        if (view->m_539 != view->m_538) {
            sub_DllBox_0000EB80(self, view->m_538);
        }
        sub_DllBox_000003B0(view->m_04->m_18);
        return 0x31;
    }
    case 4:
        sub_DllBox_000001D0(0x60006, 0, -1, 0);
        return 0x30;
    case 5: {
        u32 id = sub_DllBox_000001E0(view->m_04->m_1c);
        if (id == 0x95) {
            sub_DllBox_0000EB80(self, view->m_538 = 0xFF);
        } else if (id >= 0x96) {
            u8 box = id - 0x96;
            view->m_538 = box;
            sub_DllBox_0000EB80(self, box);
        } else {
            view->m_538 = 0x7F;
            sub_DllBox_00012D5C(view->m_00);
        }
        view->m_539 = view->m_538;
        Unk_DllBoxSlot *slot = view->m_04;
        u32 text = sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c));
        next = 0x2F;
        sub_DllBox_000111F8(self->m_50->m_00, text);
        sub_DllBox_000001D0(0x60004, 0, -1, 0);
        result = 0x53;
        break;
    }
    default:
        sub_DllBox_000001D0(0x60001, 0, -1, 0);
        cursor->m_20 = view->m_538;
        return 0x30;
    case 0:
        return 0x2F;
    }
    self->m_04.m_3c = next;
    return result;
}
