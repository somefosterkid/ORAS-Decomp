//! DllField:0x000A8EFC sub_DllField_000A8EFC
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A878.h"
#include "DllField/Unk_DllField_00001300_Obj.h"
#include "DllField/FieldAnimStep.h"
#include "proto/sub_DllField_0007412C.h"
#include "DllField/sub_DllField_00003F70.h"
#include "DllField/sub_DllField_00001580.h"
#include "DllField/sub_DllField_00003E00.h"
#include "DllField/sub_DllField_00003A00.h"
#include "DllField/sub_DllField_000008A0.h"
#include "DllField/sub_DllField_00073E1C.h"

static __forceinline bool SearchOn(Unk_DllField_vtable_0010A878 *self) {
    return self->m_fd == 1 && self->m_24->m_63ba == 1;
}
static __forceinline u32 SearchCount() {
    u32 count = sub_DllField_00003F70();
    if (count >= 100) {
        return 99;
    }
    return count;
}

static __forceinline void SetButton(Unk_DllField_vtable_0010A878 *self, const u32 &id, const bool &on) {
    if (on) {
        sub_DllField_00003A00(self->m_3c, id, 0);
    } else {
        sub_DllField_000008A0(self->m_3c, id, 0);
    }
}

static __forceinline bool Visible(Unk_DllField_vtable_0010A878 *self, s32 pane) {
    return sub_DllField_00001300(self->m_10->m_98[1].m_0, pane)->m_b7 & 1;
}

static __forceinline void HideCount(Unk_DllField_vtable_0010A878 *self) {
    sub_DllField_0007412C(self->m_10, 1, 0x21, 0);
    sub_DllField_0007412C(self->m_10, 1, 7, 0);
}

extern "C" s32 sub_DllField_000A8EFC(Unk_DllField_vtable_0010A878 *self) {
    bool space = false;  // 7th argument of the number print
    bool on = SearchOn(self);
    if (!on) {
        return 0;
    }
    if (sub_DllField_00001580(self->m_10c) != 0) {
        if (sub_DllField_00003E00(self->m_3c, 2) != 0) {
            HideCount(self);
            SetButton(self, 2, false);
        } else if (Visible(self, 0x21) || Visible(self, 7)) {
            HideCount(self);
        }
        return 0;
    }
    u32 count = SearchCount();
    if (count == 0) {
        if (sub_DllField_00003E00(self->m_3c, 2) != 0) {
            HideCount(self);
            SetButton(self, 2, false);
        }
        return 0;
    }
    if (!Visible(self, 7)) {
        sub_DllField_00074630(reinterpret_cast<FieldAnimStep *>(self->m_10), 1, 0xc, 1);
    }
    sub_DllField_00073E1C(self->m_10, 1, 0x21, 0x2f, count, 2, 7, space, on);
    sub_DllField_0007412C(self->m_10, 1, 0x21, 1);
    sub_DllField_0007412C(self->m_10, 1, 7, 1);
    if (self->m_ff == 0 && sub_DllField_00003E00(self->m_3c, 2) == 0) {
        SetButton(self, 2, true);
    }
    return 1;
}
