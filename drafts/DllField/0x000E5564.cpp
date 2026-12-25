//@flags: fpreg
//! DllField:0x000E5564 sub_DllField_000E5564
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldMoveProbe.h"
#define M2C_FIELD(e,t,o) (*(t)((u8 *)(e) + (o)))
extern "C" int sub_DllField_00000CA8(u32 a0, u32 a1, void *a2, s32 a3);
extern "C" void sub_DllField_0008EDD4(FieldMoveQuery *query, Vec3 *out);
extern "C" u32 sub_DllField_00001798(s32 a0);
extern "C" u8 data_DllField_000F10D0[];
extern "C" u8 data_DllField_000F3828[];
extern "C" u8 data_DllField_000F100B[];
static __forceinline bool Has(const u8 *const &ids, u32 n, u32 id) { for (u32 i = 0; i < n; i++) if (ids[i] == id) return true; return false; }
extern "C" s32 sub_DllField_000E5564(u8 *arg0, u8 *arg1) {
    u8 *obj = M2C_FIELD(arg1, u8 **, 0x48);
    if (obj == 0) {
        return 0;
    }
    FieldMoveQuery query;
    FieldMoveMapData *map = M2C_FIELD(obj, FieldMoveMapData **, 0x10C);
    sub_DllField_0008F6EC(&query, map->m_7C, map);
    FieldMoveActor *actor = M2C_FIELD(M2C_FIELD(obj, u8 **, 0x164), FieldMoveActor **, 0xC);
    sub_DllField_00000CA8((u32)actor, sub_DllField_00000C30(actor), &query, 2);
    Vec3 pos;
    sub_DllField_0008EDD4(&query, &pos);
    s16 x = (s16)(s32)pos.x;
    s16 z = (s16)(s32)pos.z;
    const s16 *rects;
    const u8 *ids;
    u32 rectNum = 0;
    u32 idNum = 0;
    switch (M2C_FIELD(arg0, u16 *, 0x78)) {
    case 0x2E:
        rects = (const s16 *)data_DllField_000F10D0;
        rectNum = 1;
        idNum = 2;
        ids = data_DllField_000F10D0 - 0xCA;
        break;
    case 0x2F:
        rects = (const s16 *)data_DllField_000F3828;
        ids = data_DllField_000F100B;
        rectNum = 4;
        idNum = 3;
        break;
    }
    u32 id = sub_DllField_00001798(1);
    if (!Has(ids, idNum, id)) {
        return 0;
    }
    for (u32 j = 0; j < rectNum; j++) {
        const s16 *r = rects + j * 4;
        if (r[0] <= x && x <= r[2] && z >= r[1] && r[3] >= z) {
            return 1;
        }
    }
    return 0;
}
