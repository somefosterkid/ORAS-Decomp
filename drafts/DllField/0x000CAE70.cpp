//! DllField:0x000CAE70 sub_DllField_000CAE70
#include "types.h"
#include "DllField/Unk_DllField_000CAE70.h"

extern "C" s32 sub_DllField_000CD138(Unk_DllField_000CAE70 *self, s32 *found);
extern "C" s32 sub_DllField_00000728(void *p);
extern "C" s32 sub_DllField_000CB21C(Unk_DllField_000CAE70 *self);
extern "C" s32 sub_DllField_000CD4E4(Unk_DllField_000CAE70 *self);
extern "C" s32 sub_DllField_000CCE78(Unk_DllField_000CAE70 *self);
extern "C" s32 sub_DllField_000CF880(Unk_DllField_000CAE70 *self);
extern "C" s32 sub_DllField_000CF2B4(Unk_DllField_000CAE70 *self);
extern "C" s32 sub_DllField_000CB0E0(Unk_DllField_000CAE70 *self);
extern "C" void sub_DllField_0006CF10(Unk_DllField_000CAE70_Mover *mover, s32 a1);
extern "C" s32 sub_DllField_0006B96C(Unk_DllField_000CAE70_State *state);
extern "C" s32 sub_DllField_0006B910(Unk_DllField_000CAE70_State *state);
extern "C" void sub_DllField_0006C308(Unk_DllField_000CAE70 *self);
extern "C" void sub_DllField_000B32F8(Unk_DllField_000CAE70_State *state);

static __forceinline s32 CheckMove1E(Unk_DllField_000CAE70 *self, const s32 &none, const s32 &handled) {
    s32 move;
    if (sub_DllField_0006B96C(&self->m_48->m_e0) != 0 && (move = sub_DllField_0006B910(&self->m_48->m_e0)) != 0x59) {
        if (move == 0x5C) {
            self->m_b0 |= 0x10000000;
            return handled;
        }
        return none;
    }
    self->m_b0 |= 0x20000000;
    return handled;
}

static __forceinline s32 CheckMove1A(Unk_DllField_000CAE70 *self, const s32 &none, const s32 &handled) {
    s32 move;
    if (sub_DllField_0006B96C(&self->m_48->m_e0) != 0 && (move = sub_DllField_0006B910(&self->m_48->m_e0)) != 0x5D) {
        if (move == 0x61) {
            self->m_b4 |= 1;
            return handled;
        }
        return none;
    }
    self->m_b4 |= 2;
    return handled;
}

extern "C" s32 sub_DllField_000CAE70(Unk_DllField_000CAE70 *self) {
    if (self->m_9d == 0) {
        return 0;
    } else {
        self->m_b0 = 0;
        self->m_b4 = 0;
    }
    self->m_b8 = 0;
    {
        s32 found;
        if (sub_DllField_000CD138(self, &found) != 0) {
            if (found == 0) {
                return 0;
            }
            return 1;
        }
    }
    if (sub_DllField_00000728(self->m_7c) != 0) {
        return 0;
    }
    const s32 none = 0;
    const s32 handled = 1;
    switch (self->m_cc) {
    case 0x01:
        return sub_DllField_000CB21C(self);
    case 0x27:
        return sub_DllField_000CD4E4(self);
    case 0x29:
        return sub_DllField_000CCE78(self);
    case 0x14:
        return sub_DllField_000CF880(self);
    case 0x17:
        return sub_DllField_000CF2B4(self);
    case 0x1E:
        sub_DllField_0006CF10(self->m_48, 1);
        return CheckMove1E(self, none, handled);
    case 0x1A:
        sub_DllField_0006CF10(self->m_48, 1);
        return CheckMove1A(self, none, handled);
    case 0x04:
        if (sub_DllField_0006B96C(&self->m_48->m_e0) == 0) {
            sub_DllField_0006C308(self);
            self->m_100->m_11 = 0;
            sub_DllField_000B32F8(&self->m_48->m_e0);
            self->m_a0 = 0x1F;
        }
        sub_DllField_0006CF10(self->m_48, 1);
        if (sub_DllField_0006B910(&self->m_48->m_e0) == 0) {
            return 0;
        }
        self->m_b4 |= 0x8000000;
        return 1;
    case 0x0F:
        self->m_b0 |= 0x20000;
        return 1;
    case 0x35:
        return sub_DllField_000CB0E0(self);
    }
    return 0;
}
