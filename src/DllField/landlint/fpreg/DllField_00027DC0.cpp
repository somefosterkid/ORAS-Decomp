//@flags: fpreg
//! DllField:0x00027DC0 sub_DllField_00027DC0
#include "types.h"
#include "DllField/FieldBatch26A74.h"
extern "C" const Vec3 data_00672DA0;

extern "C" void sub_DllField_00027DC0(FieldObj27DC0 *self, s8 a1, const Vec3 *pos)
{
    self->m_4 = a1;
    self->m_2c = data_00672DA0;
    self->m_3c = 0;
    self->m_38 = 0;
    self->m_20 = self->m_8;
    self->m_2c = *pos;
}
