//@flags: O2
//! 0x003F78A4 sub_main_003F78A4
#include "types.h"
#include "main/Unk_main_struct_003F5B1C.h"
#include "main/sub_main_0019C600.h"
#include "main/sub_main_0019BF78.h"

static inline Unk_main_003F8154_Handle *GetHandle(Unk_main_struct_003F5B1C *p) { return p->m_36bc; }
extern "C" void sub_main_003F78A4(Unk_main_struct_003F5B1C *self)
{
    u32 i;

    for (i = 0; i < self->m_36c8; i = i + 1) {
        sub_main_0019C600(GetHandle(self), &self->m_36cc[i]);
    }
    for (i = 0; i < self->m_3b2c; i = i + 1) {
        sub_main_0019BF78(GetHandle(self), &self->m_3b30[i]);
    }
}
