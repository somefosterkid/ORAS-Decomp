//! DllColosseum:0x0000499C sub_DllColosseum_0000499C
#include "types.h"
#include "DllColosseum/sub_DllColosseum_00000290.h"
#include "DllColosseum/sub_DllColosseum_00000540.h"
#include "DllColosseum/sub_DllColosseum_00000498.h"
#include "DllColosseum/sub_DllColosseum_00000550.h"
#include "DllColosseum/sub_DllColosseum_00000548.h"
#include "DllColosseum/sub_DllColosseum_00000558.h"
#include "DllColosseum/sub_DllColosseum_00000560.h"
#include "DllColosseum/sub_DllColosseum_000045EC.h"
#include "DllColosseum/sub_DllColosseum_00003038.h"
#include "DllColosseum/sub_DllColosseum_00000268.h"
#include "DllColosseum/sub_DllColosseum_00000300.h"
#include "proto/sub_DllColosseum_000001C8.h"
#include "DllColosseum/Unk_DllColosseum_SlotView_00002A30.h"
#include "DllColosseum/ColosseumUnit.h"

// deletes the model once it is no longer busy
static __forceinline bool ReleaseModel(ColosseumUnitModel *&model) {
    if (model != 0) {
        if (sub_DllColosseum_00000290(reinterpret_cast<Unk_main_vtable_005DCD20_Obj *>(model)) != 0) {
            return false;
        }
        delete model;
        model = 0;
    }
    return true;
}

extern "C" void sub_DllColosseum_0000499C(ColosseumUnit *self) {
    Vec3 pos;
    sub_DllColosseum_00000540(self);
    if (self->m_e0 != 1 && sub_DllColosseum_000001C8(self->m_5c, 3, self->m_a8) != 0 &&
        sub_DllColosseum_000001C8(self->m_5c, 2, self->m_a8) != 0) {
        if (self->m_ad != 0) {
            for (s32 i = 0; i < 4; i++) {
                sub_DllColosseum_00000498(&pos, self->m_5c, 0, data_DllColosseum_00006494[i]);
                self->m_b0[i] = pos;
            }
        }
        self->m_e0 = 1;
    }
    if (self->m_ac != 0 && sub_DllColosseum_000001C8(self->m_5c, 3, self->m_a8) != 0 &&
        sub_DllColosseum_000001C8(self->m_5c, 2, self->m_a8) != 0) {
        u8 kind = self->m_a0;
        if (kind == 4 || kind == 5 || kind == 6) {
            sub_DllColosseum_00000300(sub_DllColosseum_00000268(self), 2, 0);
            sub_DllColosseum_00000300(sub_DllColosseum_00000268(self), 3, 1);
        }
        sub_DllColosseum_00003038(reinterpret_cast<Unk_sub_DllColosseum_00003038_Arg0 *>(self), self->m_a4);
        self->m_ac = 0;
    }
    if (self->m_84 != 0) {
        if (self->m_af == 1) {
            sub_DllColosseum_00000550(self->m_84, 0);
            if (ReleaseModel(self->m_84)) {
                self->m_af = 0;
            }
        } else if (sub_DllColosseum_00000548(self->m_84) == 0) {
            sub_DllColosseum_00000550(self->m_84, 1);
            sub_DllColosseum_00000558(reinterpret_cast<Unk_sub_003564D4_Arg0 *>(self->m_84));
        }
    }
    if (self->m_8c != 0) {
        sub_DllColosseum_00000560(self->m_8c);
        if (self->m_ae == 1 && sub_DllColosseum_000045EC(self) != 0) {
            self->m_ae = 0;
        }
    }
}
