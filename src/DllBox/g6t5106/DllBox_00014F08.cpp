//! DllBox:0x00014F08 sub_DllBox_00014F08
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/Unk_DllBoxMenuRename.h"
#include "proto/sub_DllBox_000001E0.h"
#include "proto/sub_DllBox_000122D0.h"
#include "DllBox/sub_DllBox_0000F360.h"
#include "DllBox/sub_DllBox_0001AA10.h"
#include "DllBox/sub_DllBox_000132B4.h"
#include "DllBox/sub_DllBox_00000210.h"
#include "DllBox/sub_DllBox_00010BC0.h"
#include "DllBox/sub_DllBox_0000EF94.h"

extern "C" s32 sub_DllBox_00014F08(Unk_DllBoxMenu *self) {
    Unk_DllBoxMenuCursor *cursor = &self->m_04;
    Unk_DllBoxMenuView *view = self->m_50;
    u32 value;
    u32 value2;
    void *item;
    sub_DllBox_0000F360(self, 0x81);
    sub_DllBox_0001AA10(view->m_00, cursor->m_20, &view->m_504, &view->m_held, view->m_520);
    value = view->m_4fd;
    value2 = view->m_4fc;
    if (value == 0xFE) {
        value = 0;
        value2 += 0x1E;
    } else if (value == 0xFD) {
        value = 0xFF;
    }
    if (cursor->m_1d == 2) {
        if (value2 >= 0x1E) {
            value2 = view->m_501 + 0x1E;
        } else {
            value2 = view->m_501;
        }
    }
    sub_DllBox_000132B4(&self->m_50->m_504, self->m_50->m_520, value, value2);
    if (value2 >= 0x1E) {
        item = sub_DllBox_00000210(cursor->m_00->m_0c, value2 - 0x1E);
        sub_DllBox_00010BC0(view->m_00, 1, item);
    } else {
        item = view->m_520;
        sub_DllBox_00010BC0(view->m_00, 1, item);
    }
    Unk_DllBoxSlot *slot = view->m_04;
    u32 text = sub_DllBox_000001E0(slot->m_1c);
    u32 r = sub_DllBox_00012334(slot, text);
    sub_DllBox_000122D0(self, 1, cursor->m_1d, r);
    sub_DllBox_0000EF94(self, 0);
    return 0x49;
}
