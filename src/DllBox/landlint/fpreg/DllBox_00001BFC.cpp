//@flags: fpreg
//! DllBox:0x00001BFC sub_DllBox_00001BFC
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "proto/sub_DllBox_000001F8.h"
extern "C" void sub_DllBox_00000280(u32, Unk_DllBoxMenuObj *, s16, u8);
extern "C" void sub_DllBox_00000288(Unk_main_vtable_005E0D68 *, Unk_DllBoxMenuObj *, u8);
extern "C" void sub_DllBox_00000298(Unk_DllBoxMenuHolder *);
extern "C" void sub_DllBox_000129A0(Unk_DllBoxMenu *);

static __forceinline void ReleaseObj(Unk_DllBoxMenuHolder *holder, bool on)
{
    if (on && holder->m_2c != 0) {
        holder->m_2c->Release();
    }
}

static __forceinline s32 EndMenu(Unk_DllBoxMenu *self, const s32 &wait)
{
    sub_DllBox_000129A0(self);
    self->m_50->m_564 = wait;
    return 0x6E;
}

static __forceinline void StoreObj(Unk_DllBoxMenu *self)
{
    Unk_DllBoxMenuCursor *cur = &self->m_04;
    u8 kind = cur->m_1e;
    Unk_DllBoxMenuHolder *holder = self->m_4c;
    if (kind < 0x1E) {
        s16 sel = cur->m_20;
        Unk_DllBoxMenuObj *obj = holder->m_2c;
        if (sel == 0xFF) {
            if (kind >= 6) {
                sub_DllBox_000001F8(0, 0, 0);
                cur->m_1e = 0;
            }
            sub_DllBox_00000288(cur->m_00->m_08, obj, cur->m_1e);
        } else {
            sub_DllBox_00000280(cur->m_00->m_04, obj, sel, kind);
        }
    }
}

extern "C" s32 sub_DllBox_00001BFC(Unk_DllBoxMenu *self) {
    StoreObj(self);
    ReleaseObj(self->m_4c, self->m_04.m_1e < 0x1E);
    if (self->m_4c != 0) {
        sub_DllBox_00000298(self->m_4c);
        self->m_4c = 0;
    }
    return EndMenu(self, 140);
}
