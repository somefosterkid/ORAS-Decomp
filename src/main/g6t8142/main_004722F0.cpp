//@flags: fpreg
//! 0x004722F0 sub_main_004722F0
#include "types.h"
#include "main/Unk_main_004722F0.h"

extern "C" void sub_main_004722F0(Unk_main_004722F0 *object, u32 value)
{
    object->m_337 = 1;
    f32 h0 = (f32)((f32)value / (f32)object->m_3EC);
    object->m_3F0 = h0;
}
