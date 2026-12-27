//~ DllField:0x000420BC sub_DllField_000420BC
#include "types.h"
#include "DllField/FieldPoolSpawn.h"
#include "DllField/sub_DllField_00002028.h"
#include "DllField/sub_DllField_000808A4.h"
#include "DllField/Unk_DllField_MapBlockParts.h"

static inline FieldPoolA *FieldPoolFindFree(FieldPoolState *pool)
{
    if (pool->m_a[0].m_00 == 0) {
        return &pool->m_a[0];
    }
    for (u32 i = 1; i < 33; i += 2) {
        if (pool->m_a[i].m_00 == 0) {
            return &pool->m_a[i];
        }
        if (pool->m_a[i + 1].m_00 == 0) {
            return &pool->m_a[i + 1];
        }
    }
    sub_DllField_00000330(0, 0, 0);
    return &pool->m_a[0];
}

extern "C" void sub_DllField_000420BC(FieldPoolState *pool, const u16 *id)
{
    const u16 *key = id;
    u16 value = *key;
    if (value < 0xFFFFU) {
        if (sub_DllField_00081040(pool, value) == 0) {
            s32 second = 0;
            FieldPoolA *slot = FieldPoolFindFree(pool);
            slot->m_00 = sub_DllField_00002028(pool->m_3c, key, pool->m_30);
            if (slot->m_00 != 0) {
                slot->m_05 = 1;
                if (slot->m_00->m_14 == 3) {
                    sub_DllField_000808A4(pool, slot);
                }
                return;
            }
            slot->m_00 = sub_DllField_00002028(pool->m_38, key, pool->m_30);
            slot->m_05 = second;
            if (slot->m_00 == 0) {
                sub_DllField_00000420(0, 0, 0);
            }
        }
        return;
    }
    sub_DllField_00000330(0, 0, 0);
}
