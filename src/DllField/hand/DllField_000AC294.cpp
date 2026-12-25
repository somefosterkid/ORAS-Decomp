//! DllField:0x000AC294 sub_DllField_000AC294
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A878.h"
#include "DllField/sub_DllField_00073EE0.h"
#include "DllField/FieldAnimStep.h"
#include "DllField/sub_DllField_00001E28.h"
#include "DllField/sub_DllField_00001E60.h"
#include "DllField/sub_DllField_000A82B4.h"
#include "DllField/sub_DllField_000A88DC.h"
#include "DllField/sub_DllField_000A9130.h"


static __forceinline bool SearchOn(Unk_DllField_vtable_0010A878 *self) {
    return self->m_fd == 1 && self->m_24->m_63ba == 1;
}

static __forceinline s32 Closing(Unk_DllField_vtable_0010A878 *self) {
    switch (self->m_46) {
    case 0:
        if (sub_DllField_000016F0(self->m_10->m_98[1].m_0, 3) == 0) {
            sub_DllField_00074630(self->m_10, 1, 3, 1);
        }
        sub_DllField_00073EE0(self, 0);
        self->m_46++;
    case 1:
        if (sub_DllField_00001260(self->m_10->m_98[1].m_0, 3) != 0) {
            if (self->m_110 == 1) {
                while (self->m_54->vf5() != 4) {
                }
                self->m_110 = 0;
            }
            self->m_46 = 0;
            if (SearchOn(self)) {
                return 2;
            }
            return 0;
        }
        break;
    }
    return 3;
}

extern "C" s32 sub_DllField_000AC294(Unk_DllField_vtable_0010A878 *self) {
    if (self->m_f8 != 0 && sub_DllField_00001E28(self->m_f8) == 0) {
        sub_DllField_00001E60(self->m_f8);
    }
    switch (self->m_44) {
    case 0:
        self->m_44 = sub_DllField_000A82B4(self);
        break;
    case 1:
        self->m_44 = sub_DllField_000A88DC(self);
        break;
    case 2:
        self->m_44 = sub_DllField_000A9130(self);
        break;
    case 3:
        self->m_44 = Closing(self);
        break;
    }
    return 0;
}
