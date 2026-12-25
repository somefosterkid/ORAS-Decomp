//! DllPssMessageWindow:0x00000594 sub_DllPssMessageWindow_00000594
#include "types.h"
#include "DllPssMessageWindow/Unk_DllPssMessageWindow_State594.h"

extern "C" void sub_DllPssMessageWindow_000001C0(s32 a0);
extern "C" void sub_DllPssMessageWindow_000001C8(Unk_Time64 *t);
extern "C" s64 sub_DllPssMessageWindow_000001D0(Unk_Time64 *t);
extern "C" void sub_DllPssMessageWindow_000001D8(Unk_DllPssMessageWindow_Inner *inner, s32 a1);
extern "C" s32 sub_DllPssMessageWindow_000001E0(s32);
extern "C" s32 sub_DllPssMessageWindow_000001E8(void *o);
extern "C" void sub_DllPssMessageWindow_000001F0(Unk_DllPssMessageWindow_Owned8 *p);
extern "C" void sub_DllPssMessageWindow_000001F8(Unk_main_vtable_005DD490 *p);
extern "C" void sub_DllPssMessageWindow_000013B0(Unk_DllPssMessageWindow_State594 *self);

static __forceinline bool IsTimeOver(Unk_DllPssMessageWindow_State594 *self, const s64 limit) {
    if (++self->m_count2C >= 10) {
        sub_DllPssMessageWindow_000001C8(&self->m_38);
        if (sub_DllPssMessageWindow_000001D0(&self->m_38) - sub_DllPssMessageWindow_000001D0(&self->m_30) >= limit) {
            return true;
        }
    }
    return false;
}

static s32 sub_DllPssMessageWindow_00000594_body(Unk_DllPssMessageWindow_State594 *self, u8 k0) {
    switch (self->m_state28) {
    case 0:
        sub_DllPssMessageWindow_000013B0(self);
        self->m_inner->vf8();
        sub_DllPssMessageWindow_000001C0(1);
        self->m_state28 = 1;
        sub_DllPssMessageWindow_000001C8(&self->m_30);
        break;
    case 1:
        {
            bool over = false;
            Unk_DllPssMessageWindow_Request *req = self->m_24;
            if ((req->m_kind10 == 3 || req->m_kind10 == 4) && req->m_2d == 0) {
                over = IsTimeOver(self, 4000);
            }
            if (over | self->m_29) {
                self->m_29 = 1;
                sub_DllPssMessageWindow_000001D8(self->m_inner, 0);
                self->m_state28 = 2;
            }
            break;
        }
    case 2:
        if (sub_DllPssMessageWindow_000001E0(3)) {
            self->m_state28 = k0;
        }
        break;
    case 3:
        if (self->m_24->m_0 != 0 && !sub_DllPssMessageWindow_000001E8(self->m_24->m_0)) {
            break;
        }
        if (self->m_24->m_2f != 0) {
            break;
        }
        if (self->m_8 != 0) {
            sub_DllPssMessageWindow_000001F0(self->m_8);
            if (self->m_8 != 0) {
                delete self->m_8;
                self->m_8 = 0;
            }
        }
        if (self->m_inner != 0) {
            self->m_inner->vf6();
            self->m_inner = 0;
        }
        sub_DllPssMessageWindow_000001F8(&self->m_c);
        self->m_state28 = 4;
    case 4:
        return 0;
    }
    return 1;
}

extern "C" s32 sub_DllPssMessageWindow_00000594(Unk_DllPssMessageWindow_State594 *self) {
    return sub_DllPssMessageWindow_00000594_body(self, 3);
}
