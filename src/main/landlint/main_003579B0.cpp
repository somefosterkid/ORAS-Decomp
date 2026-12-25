#include "types.h"
#include "main/Unk_main_struct_003579B0.h"
#include "main/sub_main_00357E28.h"
#include "main/sub_main_003579B0.h"
#include "main/sub_main_004C8CE0.h"

extern "C" s32 sub_main_00357BA4(void *, int);
extern "C" void sub_main_00358690(void *);
extern "C" void sub_main_003587D8(void *);
extern "C" void sub_main_00419620(s32, u32, void *, int);
extern s32 data_0057BE78[];

//! 0x003579B0 sub_main_003579B0
extern "C" int sub_main_003579B0(void *a0, s32 a1) {
    Unk_main_struct_003579B0 *self = static_cast<Unk_main_struct_003579B0 *>(a0);
    u32 num = self->m_88;
    s32 state = self->m_80;
    s32 newTop;
    s32 pos;
    pos = state;
    if (num <= 4) {
        s32 next = state + a1;
        if (next < 0) {
            next = num - 1;
        } else if ((s32)num <= next) {
            next = 0;
        }
        if (state != next) {
            self->m_80 = next;
            sub_main_003587D8(self);
            return 1;
        }
    } else {
        s32 top = self->m_84;
        newTop = top;
        if (a1 < 0) {
            if (pos == 1 && newTop != 0) {
                newTop = top + a1;
            } else {
                pos += a1;
                if (pos < 0) {
                    sub_main_00357E28(self, num - 1);
                    return 1;
                }
            }
        } else {
            if (pos == 2 && num - 4 != newTop) {
                newTop = top + a1;
            } else {
                pos += a1;
                if ((u32)pos > 3) {
                    sub_main_00357E28(self, 0);
                    return 1;
                }
            }
        }
        if (state != pos || top != newTop) {
        if (top < newTop) {
            s32 slot = sub_main_00357BA4(self, 1);
            self->m_8c++;
            if (self->m_8c >= 4) {
                self->m_8c = 0;
            }
            self->m_84 = newTop;
            u32 text = self->m_7c[newTop + 3].m_4;
            Unk_main_struct_003579B0 *p = self;
            sub_main_00419620(sub_main_004C8CE0(reinterpret_cast<Unk_main_vtable_005DE89C *>(p->m_74), data_0057BE78[slot]), text, p->m_78, -1);
            sub_main_00358690(self);
        } else if (top > newTop) {
            s32 slot = sub_main_00357BA4(self, -1);
            self->m_8c--;
            if ((s32)self->m_8c < 0) {
                self->m_8c = 3;
            }
            self->m_84 = newTop;
            u32 text = self->m_7c[newTop].m_4;
            Unk_main_struct_003579B0 *p = self;
            sub_main_00419620(sub_main_004C8CE0(reinterpret_cast<Unk_main_vtable_005DE89C *>(p->m_74), data_0057BE78[slot]), text, p->m_78, -1);
            sub_main_00358690(self);
        }
        if (self->m_80 != pos) {
            self->m_80 = pos;
            sub_main_003587D8(self);
        }
            return 1;
        }
    }
    return 0;
}
