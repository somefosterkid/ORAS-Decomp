//@flags: fpreg
//! DllField:0x0009B368 sub_DllField_0009B368
#include "types.h"
#include "TickConvert.h"
#include "proto/sub_0015EB98.h"
#include "DllField/FieldSlide.h"
#include "DllField/Unk_DllField_this_0009B368.h"

extern "C" u64 sub_DllField_00002170(void);
extern "C" void sub_DllField_00003FF8(u32 id);
extern "C" void sub_DllField_00004970(u8* p);
extern "C" void sub_DllField_0009E764(Unk_DllField_struct_0009E764* p);
extern "C" void sub_DllField_000A0250(Unk_DllField_struct_0009E764* p);

extern "C" void sub_DllField_0009B368(Unk_DllField_this_0009B368* self)
{
    u64 start = sub_DllField_00002170();
    sub_DllField_0009E764(self->m_100);
    sub_DllField_00003FF8(0x203);
    sub_DllField_000A0250(self->m_100);
    sub_DllField_00003FF8(0x205);
    if (*self->m_160 != 0) {
        sub_DllField_00004970(*self->m_160);
    }
    data_DllField_00141690.m_8 = (u32)TickToMicroSeconds(sub_DllField_00002170() - start);
}
