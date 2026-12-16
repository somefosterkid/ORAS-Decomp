//@flags: fpreg
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107464.h"
#include "DllField/GameEventContext.h"

extern "C" s32 sub_DllField_00000418(u8*);
extern "C" s32 sub_DllField_00000BD0(void*);
extern "C" s32 sub_DllField_00000C30(void*);
extern "C" void sub_DllField_00000D98(void*, float*);
extern "C" s32 sub_DllField_00000DF0(void*);
extern "C" s32 sub_DllField_00001370(void*, void*, s32, s32);
extern "C" s32 sub_DllField_00001378(void*, float*);
extern "C" void sub_DllField_00001380(void*, s32, s32);
extern "C" void* sub_DllField_0008AED4(s32, s32);
extern "C" void sub_DllField_0008AE0C(void*, s32, s32, s32);
extern "C" void sub_DllField_0008AE90(void*, float*);
extern "C" void sub_DllField_0008AEB0(void*, float*);

//! DllField:0x00020F0C sub_DllField_00020F0C
extern "C" s32 sub_DllField_00020F0C(Unk_DllField_vtable_00107464 *self, GameEventContext *mgr)
{
    float a[3];
    float b[3];
    s32 r = 0;
    switch (self->m_28) {
    case 3:
        r = 1;
        break;
    case 0:
        if (sub_DllField_00001370(self->m_18, self->m_20, sub_DllField_00000418(*mgr->m_1c + 0x129A0) != 1 ? 0x21 : 0x19, 1) == 0)
            break;
        self->m_24 = sub_DllField_0008AED4(sub_DllField_00000BD0(self->m_20), 1);
        sub_DllField_00000D98(self->m_20, a);
        sub_DllField_0008AEB0(self->m_24, a);
        sub_DllField_00001378(self->m_20, b);
        sub_DllField_0008AE90(self->m_24, b);
        self->m_28++;
    case 1:
        if (sub_DllField_00000DF0(self->m_20) == 0)
            break;
        sub_DllField_00001380(self->m_20, 0x9C, sub_DllField_00000C30(self->m_20));
        sub_DllField_0008AE0C(self->m_24, 0xEE, 0, 0);
        self->m_28++;
        break;
    case 2:
        if (sub_DllField_00000DF0(self->m_20) != 0)
            self->m_28++;
        break;
    }
    return r;
}
