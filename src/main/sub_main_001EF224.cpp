//! 0x001EF224 sub_main_001EF224
#include "types.h"
#include "main/Unk_g6t8139_Objects.h"

static __forceinline u32 CountSetBits(u32 bits)
{
    u32 count;

    count = 0;
    for (; bits != 0; bits = bits >> 1) {
        if ((bits & 1) != 0) {
            count = count + 1;
        }
    }
    return count;
}

extern "C" Unk_main_001EF224_Obj *sub_main_001EF224(Unk_main_001EF224_Obj *obj, u32 value, u8 *ptr, u32 bits2)
{
    obj->m_0 = ptr;
    obj->m_4 = value;
    obj->m_8 = bits2;
    obj->m_c = CountSetBits(bits2);
    obj->m_10 = 0;
    obj->m_14 = 0;
    obj->m_18 = 0;
    obj->m_1c = 0xffffffff;
    return obj;
}
