//! 0x0044E0F0 sub_main_0044E0F0
#include "types.h"
#include "Unk_MainState.h"
#include "main/sub_main_003A510C.h"
extern "C" void sub_main_0044E0F0(const Vec3 *a, const Vec3 *b, const Vec3 *c)
{
    const Vec3 *vec3 = a;  // needed for the match
    sub_main_003A510C(data_005F4F88.m_10->m_04, vec3, b, c);
}
