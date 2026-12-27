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

static __forceinline void Piece1(FieldPoolState *pool_in, s64 *ns) {
    s64 * arg2_0 = ns;
    pool_in->m_2ec0 += sub_DllField_0008097C( arg2_0 , 7, 0x20C49BA5E353F7CFLL, 7);
}
static __forceinline bool Ask1(FieldPoolState*pool, u32 id) {
    if (sub_DllField_0008114C(pool, id)) {
        return true;
    }
    return false;
}

extern "C" __softfp FieldSpawnObj* sub_DllField_00067AA4(FieldPoolState* pool, u32 id, u32 kindId, f32 z, f32 rot, u32 limit, s32 scale)
{
    FieldSpawnRes* res;
    FieldPoolState* pool_l = pool;
    u32 id_l = id;
    FieldSpawnObj* obj = 0;
    if (Ask1(pool_l, id_l)) {
        if (pool_l->m_2ec6 != 0 && limit != 0) {
            s32 h2 = 0x2710;
            if (FieldSpawnOverBudget(pool_l, h2)) {
                return obj;
            }
        }
        s64 start = sub_DllField_00002170();
        u32 out;
        obj = sub_DllField_0008109C(pool_l, &out);
        res = sub_DllField_00081040(pool_l, id_l);
        FieldSpawnRes * h4 = res;
        u32 count = FieldSpawnCount(pool_l, res->m_00->m_18->m_11);
        FieldSpawnAdvance(pool_l, h4->m_00->m_18->m_11);
        s32 index = FieldSpawnKindIndex(h4->m_00->m_18->m_06 - 1);
        s32 kind = FieldSpawnKind(index);
        f32 h0 = rot;
        if (IsSpecialId(kindId)) {
            scale = 2;
        }
        s32 index16 = (s16)index;
        f32 rot_in = h0;
        FieldPoolSource * h1 = pool_l->m_2ea0;
        f32 h3 = rot_in;
        {
            s32 arg1_10 = 0;
            sub_DllField_00080C78(obj, h4->m_08, h1->m_08, h1->m_08, h4->m_00->m_0c, (s16)pool_l->m_2c->m_34, FieldSpawnArea(pool_l->m_28, pool_l->m_1c.x, pool_l->m_1c.y, z), (u8)count, h3, 0, (s8)arg1_10, scale, index16, kind, pool_l->m_2ebc);
        }
        if (h4->m_04) {
            sub_DllField_00080B04(obj, h4->m_54, pool_l->m_1c, false);
        }
        if (h4->m_00->m_18->m_06) {
            sub_DllField_00080A1C(pool_l, obj);
        }
        if (IsSpecialId(kindId)) {
            obj->m_140 |= 0x400;
        }
        FieldPoolState* pool_in = pool_l;
        s64 now = sub_DllField_00002170();
        s64 ns = FieldSpawnTickToNs(now - start);
        Piece1(pool_in, &ns);
        pool_in->m_2ec4++;
    }
    return obj;
}
