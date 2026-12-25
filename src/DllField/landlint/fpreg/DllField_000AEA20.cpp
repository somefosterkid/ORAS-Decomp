//@flags: fpreg
//! DllField:0x000AEA20 sub_DllField_000AEA20
#include "types.h"
#include "DllField/FieldAnimStep.h"
#include "DllField/Unk_DllField_000AEA20.h"
#include "proto/sub_DllField_0007412C.h"
extern "C" void sub_DllField_0007404C(Unk_DllField_000AEA20_Obj140 *, int);

static __forceinline void Apply(Unk_DllField_000AEA20_Obj *self)
{
    u16 kind = self->m_1D2;
    if (self->m_140 != 0) {
        sub_DllField_0007404C(self->m_140, kind);
    }
    for (int i = 0; i <= 4; i++) {
        FieldAnimStopIfPlaying(reinterpret_cast<FieldAnimStep *>(self), i);
    }
    if (kind != 4) {
        sub_DllField_00074630(reinterpret_cast<FieldAnimStep *>(self), 0, kind, 1);
        sub_DllField_00074630(reinterpret_cast<FieldAnimStep *>(self), 0, 4, 1);
        sub_DllField_0007412C(self, 0, 0x5C, 1);
        sub_DllField_0007412C(self, 0, 0x5E, 1);
        if (kind != 3) {
            self->m_524 = 2;
        }
    } else {
        sub_DllField_0007412C(self, 0, 0x5C, 0);
        sub_DllField_0007412C(self, 0, 0x5E, 0);
    }
}

static __forceinline bool Update(Unk_DllField_000AEA20_Obj *self, u16 cur, const Unk_DllField_000AEA20_Flags *flags)
{
    if (flags->m_54 == 1) {
        if (cur == 0) {
            return false;
        }
        self->m_1D2 = 0;
    } else if (flags->m_55 == 1) {
        if (cur == 1) {
            return false;
        }
        self->m_1D2 = 1;
    } else if (flags->m_56 == 1) {
        if (cur == 2) {
            return false;
        }
        self->m_1D2 = 2;
    } else if (flags->m_57 == 1 || flags->m_58 == 1) {
        if (cur == 3) {
            return false;
        }
        self->m_1D2 = 3;
    } else {
        if (cur == 4) {
            return false;
        }
        self->m_1D2 = 4;
    }
    return true;
}

extern "C" void sub_DllField_000AEA20(Unk_DllField_000AEA20_Obj *self)
{
    if (Update(self, self->m_1D2, &self->m_FC->m_58->m_100)) {
        Apply(self);
    }
}
