//! 0x004105AC sub_main_004105AC
#include "types.h"
#include "main/Unk_Pools_0041052C.h"
#include "main/sub_main_0040B174.h"
#include "main/sub_main_0040B188.h"

extern "C" void sub_main_004105AC(Unk_Pools_0041052C *self) {
    s32 count = self->m_8;
    if (count > 0) {
        self->m_24 = sub_main_0040B174(count, 0);
        if (self->m_20 == 0) {
            u32 size = sub_main_0040B174(self->m_8, 0xFFFF);
            self->m_28 = size;
            self->m_20 = (*self->m_0)->Alloc(size, 0x20);
        }
        sub_main_0040B188(&self->m_2C, self->m_20, self->m_24, self->m_8, 0);
    }
}
