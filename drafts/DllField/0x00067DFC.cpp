//@flags: fpreg
//! DllField:0x00067DFC sub_DllField_00067DFC
#include "types.h"
#include "DllField/FieldPoolSpawn.h"

extern "C" bool sub_DllField_00002068(const FieldPoolRec* rec, u32 key);
extern "C" __softfp void sub_DllField_00080C78(FieldSpawnObj* obj, void* model, u32 a, u32 b, u32 c, u32 d, FieldSpawnArea area,
                                      u32 count, f32 rot, u32 flagF, u32 key, f32 scale, s32 kindA, s32 kindB, s32 n);

static __forceinline s64 Piece1(s64 start) { return FieldSpawnTickToNs(sub_DllField_00002170() - start); }
extern "C" __softfp FieldSpawnObj* sub_DllField_00067DFC(FieldPoolState* pool, u32 key, u32 id, f32 z, f32 rot, u32 limit, f32 scale) {
    u32 i;
    u32 out;
    FieldSpawnObj*obj = 0;
    if (sub_DllField_0008114C(pool, id)) {
        for (i = 0; i < 20; i++) {
            u32 key_in = key;
            if (!(sub_DllField_00002068(&pool->m_slot[i].m_rec, key_in))) {
                continue;
            }
            if (pool->m_slot[i].m_id1 != 3) {
                break;
            }
            if (pool->m_slot[i].m_id0 == 4) {
                break;
            }
            if (pool->m_2ec6 != 0 && limit != 0) {
                if (FieldSpawnOverBudget(pool, 0x2710)) {
                    break;
                }
            }
            s64 start = sub_DllField_00002170();
            obj = sub_DllField_0008109C(pool, &out);
            FieldSpawnRes*res = sub_DllField_00081040(pool, id);
            FieldSpawnRes *res_in_2 = res;
            u32 count = FieldSpawnCount(pool, res_in_2->m_00->m_18->m_11);
            FieldSpawnAdvance(pool, res_in_2->m_00->m_18->m_11);
            f32 z_in = z;
            s32 kind = FieldSpawnKind(FieldSpawnKindIndex(res_in_2->m_00->m_18->m_06 - 1));
            FieldPoolSource*source = pool->m_2ea0;
            FieldSpawnRes *res_in = res_in_2;
            FieldPoolSource * source_in = source;
            sub_DllField_00080C78(obj, res_in->m_08, source_in->m_08, source_in->m_08, res_in->m_00->m_0c, pool->m_2c->m_34, FieldSpawnArea(pool->m_28, pool->m_1c.x, pool->m_1c.y, z_in), count, rot, res_in->m_00->m_18->m_0f, key_in, scale, kind, kind, pool->m_2ebc);
            if (res_in_2->m_04) {
                sub_DllField_00080B04(obj, res_in_2->m_54, pool->m_1c, res_in_2->m_00->m_18->m_0f != 0);
            }
            if (res_in_2->m_00->m_18->m_06) {
                sub_DllField_00080A1C(pool, obj);
            }
            s64 ns = Piece1(start);
            const s32 &k = 7;
            const s32 &k_2 = 7;
            s64 *ns_at = &ns;
            pool->m_2ec0 += sub_DllField_0008097C(ns_at, k, 0x20C49BA5E353F7CFLL, 7);
            pool->m_2ec4++;
            break;
        }
    }
    return obj;
}
