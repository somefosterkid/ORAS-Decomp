//@flags: fpreg
//! 0x0034C3F8 sub_main_0034C3F8
#include "types.h"
#include "main/Unk_main_TouchButton_0034C3F8.h"
#include "Unk_GroupLists_004416FC.h"
#include "proto/sub_main_0012FAD8.h"
#include "main/sub_main_0016B670.h"
#include "main/sub_main_004C8FC4.h"

static __forceinline s32 DistSq(s32 x, s32 y, s32 px, s32 py) { s32 dx = x - px; s32 dy = y - py; return dx * dx + dy * dy; }
extern "C" s32 sub_main_0034C998(Unk_main_TouchButton_0034C3F8 *);
extern "C" s32 sub_main_0034CA84(Unk_main_TouchButton_0034C3F8 *);
extern "C" s32 sub_main_0034CB64(Unk_main_TouchButton_0034C3F8 *);
extern "C" u16 sub_main_004C794C(const void *touch);
extern "C" u16 sub_main_004C7974(const void *touch);
extern "C" u16 sub_main_004C79F8(const void *touch);
extern "C" s32 sub_main_004C89BC(Unk_DllBattle_Obj8 *pane, u16 x, u16 y, s32 id);
extern "C" s32 sub_main_004C8B14(Unk_DllBattle_Obj8 *pane);

extern "C" s32 sub_main_0034C3F8(Unk_main_TouchButton_0034C3F8 *self, const void *touch)
{
    u16 trig = 0;
    bool has = true;
    u16 x = 0;
    u16 y = 0;
    if (touch != 0) {
        trig = sub_main_004C79F8(touch);
        x = sub_main_004C794C(touch);
        y = sub_main_004C7974(touch);
    } else {
        has = false;
    }
    switch (self->m_state) {
    default:
        sub_00126174(0, 0, 0);
        break;
    case 0:
        break;
    case 1: {
        u8 held = self->m_49;
        if (trig != 0) {
            if (held == 0)
                break;
            if (self->m_35 != 0 && sub_main_004C8B14(self->m_pane) != 0 && sub_main_004C89BC(self->m_pane, x, y, self->m_10) != 0) {
                if (self->m_34 == 0) {
                    u32 limit = self->m_limit;
                    u32 count = self->m_count;
                    if (count < limit) {
                        self->m_count = ++count;
                        if (count >= limit) {
                            self->m_longPushed = true;
                            if (self->m_listener != 0)
                                self->m_listener->OnLongPush(self->m_id);
                        }
                    }
                }
                self->m_x = x;
                self->m_y = y;
                sub_main_0034C998(self);
            } else {
                if (DistSq(x, y, self->m_x, self->m_y) > 0x24) {
                    self->m_x = x;
                    self->m_y = y;
                    sub_main_0034CB64(self);
                }
            }
            break;
        }
        if (held == 0) {
            self->m_cancelled = true;
            if (self->m_listener != 0)
                self->m_listener->OnCancel(self->m_id);
            self->m_state = 0;
            return 1;
        }
        self->m_49 = 0;
        if (sub_main_0034CB64(self) == 0 || self->m_35 == 0)
            break;
        if (!has)
            break;
        self->m_state = 2;
    }
    case 2:
        sub_main_0034CA84(self);
        if (self->m_46 == 0) {
            self->m_pushed = true;
            if (self->m_listener != 0)
                self->m_listener->OnPush(self->m_id);
        }
        self->m_state = 3;
    case 3:
        if (self->m_20 != self->m_14) {
            if (sub_main_004C8FC4(self->m_pane, self->m_20) != 0 && sub_main_0016B670(self->m_pane, self->m_20) != 0 && sub_main_0012FAD8(self->m_pane, self->m_20) == 0)
                break;
        }
        if (self->m_46 == 1) {
            self->m_pushed = true;
            if (self->m_listener != 0)
                self->m_listener->OnPush(self->m_id);
        }
        self->m_state = 0;
        return 1;
    }
    return 0;
}
