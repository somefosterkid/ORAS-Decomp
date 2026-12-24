//! 0x004E7624 sub_main_004E7624
#include "types.h"
#include "main/Unk_FieldTarget_004E75D0.h"
static __forceinline bool Same(const Unk_Key16_0016BD7C &a, Unk_Key16_0016BD7C b) {
    if (a.m_0 == b.m_0 && a.m_0 != 0) return true;
    if (b.m_8 == a.m_8 && a.m_8 != 0) return true;
    return false;
}
extern "C" bool sub_main_004E7624(Unk_FieldTarget_004E75D0 *obj, const Unk_Key16_0016BD7C *key)
{
    const Unk_FieldUnit_Item_004E7428 &item = obj->m_70;
    Unk_Key16_0016BD7C mine;
    mine.Set(item.m_4, item.m_8);
    return Same(*key, mine);
}
