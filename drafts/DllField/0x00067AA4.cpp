//@flags: fpreg
//! DllField:0x00067AA4 sub_DllField_00067AA4
#include "types.h"
#include "DllField/FieldPoolSpawn.h"

extern "C" __softfp void sub_DllField_00080C78(FieldSpawnObj* obj, void* model, u32 a, u32 b, u32 c, u32 d, FieldSpawnArea area,
                                      u32 count, f32 rot, u32 flagF, u32 key, s32 scale, s32 kindA, s32 kindB, s32 n);

static inline bool IsSpecialId(u32 id)
{
    return id == 0x101D || id == 0x101F || id == 0x1021 || id == 0x1022;
}

static __forceinline void Piece1(FieldPoolState *pool_in, s64 *ns) { pool_in->m_2ec0 += sub_DllField_0008097C( ns , 7, 0x20C49BA5E353F7CFLL, 7); }
extern "C" __softfp FieldSpawnObj* sub_DllField_00067AA4(FieldPoolState* pool, u32 id, u32 kindId, f32 z, f32 rot, u32 limit, s32 scale)
{
    FieldSpawnObj* obj = 0;
    if (sub_DllField_0008114C(pool, id)) {
        if (pool->m_2ec6 != 0 && limit != 0) {
            if (FieldSpawnOverBudget(pool, 0x2710)) {
                return obj;
            }
        }
        s64 start = sub_DllField_00002170();
        u32 out;
        obj = sub_DllField_0008109C(pool, &out);
        FieldSpawnRes* res = sub_DllField_00081040(pool, id);
        u32 count = FieldSpawnCount(pool, res->m_00->m_18->m_11);
        FieldSpawnAdvance(pool, res->m_00->m_18->m_11);
        s32 index = FieldSpawnKindIndex(res->m_00->m_18->m_06 - 1);
        s32 kind = FieldSpawnKind(index);
        if (IsSpecialId(kindId)) {
            scale = 2;
        }
        s32 index16 = (s16)index;
        f32 rot_in = rot;
        sub_DllField_00080C78(obj, res->m_08, pool->m_2ea0->m_08, pool->m_2ea0->m_08, res->m_00->m_0c, pool->m_2c->m_34, FieldSpawnArea(pool->m_28, pool->m_1c.x, pool->m_1c.y, z), count, rot_in, 0, 0, scale, index16, kind, pool->m_2ebc);
        if (res->m_04) {
            sub_DllField_00080B04(obj, res->m_54, pool->m_1c, false);
        }
        if (res->m_00->m_18->m_06) {
            sub_DllField_00080A1C(pool, obj);
        }
        if (IsSpecialId(kindId)) {
            obj->m_140 |= 0x400;
        }
        FieldPoolState* pool_in = pool;
        s64 now = sub_DllField_00002170();
        s64 ns = FieldSpawnTickToNs(now - start);
        Piece1(pool_in, &ns);
        pool_in->m_2ec4++;
    }
    return obj;
}
