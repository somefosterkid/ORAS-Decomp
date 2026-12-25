//@flags: fpreg
//! DllField:0x0001918C sub_DllField_0001918C
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107254.h"
#include "DllField/FieldUnitOwner.h"
#include "DllField/FieldMoveProbe.h"
#include "DllField/sub_DllField_00000CA8.h"
#include "DllField/sub_DllField_00000D58.h"
#include "DllField/sub_DllField_00000D60.h"
#include "DllField/sub_DllField_00000D70.h"

extern "C" u32 sub_DllField_0001918C(Unk_DllField_vtable_00107254 *self, FieldMoveActor *actor, u32 value)
{
    bool flag;
    bool flag2;
    u32 value2;
    u32 result;
    FieldMoveMapData *map;
    int i;
    int j;
    int nj;
    int ni;
    u32 attr;
    FieldMoveQuery query0;
    FieldMoveQuery query1;
    FieldMoveQuery query2;
    map = reinterpret_cast<FieldMoveMapData *>(self->m_34->m_10c);
    sub_DllField_0008F6EC(&query0, map->m_7C, map);
    sub_DllField_00000CA8(actor, value, &query0, 1);
    value2 = sub_DllField_00000D58(actor, &query0, value, 1, 0);
    if ((value2 & 4) != 0) {
        return 1;
    }
    flag2 = false;
    nj = 2;
    ni = nj;
    flag = false;
    i = 0;
    do {
        FieldMoveMapData *map1 = reinterpret_cast<FieldMoveMapData *>(self->m_34->m_10c);
        sub_DllField_0008F6EC(&query1, map1->m_7C, map1);
        sub_DllField_0008F50C(&query1, &query0);
        sub_DllField_0008F450(&query1, 0, i);
        j = 0;
        do {
            FieldMoveMapData *map2 = reinterpret_cast<FieldMoveMapData *>(self->m_34->m_10c);
            sub_DllField_0008F6EC(&query2, map2->m_7C, map2);
            sub_DllField_0008F50C(&query2, &query1);
            sub_DllField_0008F450(&query2, j, 0);
            sub_DllField_00000D60(actor, &query2, &attr);
            if (!sub_DllField_00000D68(attr)) {
                flag2 = true;
            } else {
                if (!sub_DllField_00000D70(attr)) {
                    return 1;
                }
                flag = true;
            }
            j = j + 1;
        } while (j < nj);
        i = i + 1;
    } while (ni > i);
    if (flag) {
        if (!(flag2)) {
            result = 3;
        } else {
            result = 2;
        }
    } else {
        result = 0;
    }
    return result;
}
