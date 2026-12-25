//@flags: fpreg
//! DllBattle:0x00076568 sub_DllBattle_00076568
#include "types.h"
#include "DllBattle/ByteFill.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/sub_DllBattle_0005D600.h"

extern "C" void sub_DllBattle_0007611C(Unk_DllBattle_0007611C *fill, u32 value);
extern "C" void sub_DllBattle_0005E0A8(Unk_DllBattle_vtable_000E57E0 *self, int msg);
extern "C" void sub_DllBattle_0005C6D0(void *obj, s32 arg);

static __forceinline void ClearTargets(Unk_DllBattle_vtable_000E57E0 *self, Unk_DllBattle_0007611C *list, const u8 &none, s32 zero) {
    sub_DllBattle_0007611C(list, none);
    self->field_6CC = none;
    self->field_6CD = none;
    self->m_261 = zero;
}

static __forceinline void SetCursorRow(Unk_DllBattle_vtable_000E57E0 *self, int kind) {
    if (kind == 1) {
        self->m_6d4[0] = 1;
        self->m_6d4[1] = 3;
    } else {
        self->m_6d4[0] = 0;
        self->m_6d4[1] = 2;
    }
}

extern "C" void sub_DllBattle_00076568(Unk_DllBattle_vtable_000E57E0 *self, int kind) {
        sub_DllBattle_0005D600((Unk_DllBattle_MonSet *)self->m_190);
        Unk_DllBattle_0007611C *list = (Unk_DllBattle_0007611C *)self->field_6CE;
        ClearTargets(self, list, 0xff, 0);
        SetCursorRow(self, kind);
        self->m_6bc = 0x100;
        self->m_6c0 = 0;
        if (kind == 1 || kind == 3) {
            self->vf39(self->vf33(0));
            if (self->vf64(self->vf33(0)) != -1 || self->vf69(self->vf33(0)) || self->vf68(self->vf33(0))) {
                if (self->vf29()) {
                    sub_DllBattle_0005E0A8(self, 0x330);
                } else {
                    sub_DllBattle_0005E0A8(self, 0x32e);
                }
                self->m_6bc = 0;
                self->m_6b8 = 0;
                self->m_261 = 0;
                sub_DllBattle_0005C6D0(self->m_118[1], 3);
                sub_DllBattle_0005C6D0(self->m_118[3], 3);
            } else {
                if (self->vf29()) {
                    sub_DllBattle_0005E0A8(self, 0x32f);
                } else if (self->vf25() == 4) {
                    sub_DllBattle_0005E0A8(self, 0x331);
                } else {
                    sub_DllBattle_0005E0A8(self, 0x32d);
                }
                self->m_6bc = 0;
                self->m_6c0 = 1;
                self->m_6b8 = 0;
                self->m_261 = 0;
            }
        }
}
