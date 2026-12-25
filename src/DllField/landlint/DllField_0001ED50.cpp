//! DllField:0x0001ED50 sub_DllField_0001ED50
#include "types.h"
#include "DllField/Unk_DllField_Obj_0001BBCC.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/sub_DllField_00001118.h"
#include "DllField/sub_DllField_0008B67C.h"
#include "DllField/sub_DllField_00001150.h"
#include "DllField/sub_DllField_0001E57C.h"

extern "C" void sub_DllField_0001ED50(Unk_DllField_vtable_001073B0 *object, Unk_DllField_Obj_0001ED50_Map *map, Unk_DllField_Obj_0001ED50_Out *out, FieldMoveQuery *query, f32 arg_s0, s32 value) {
    Unk_DllField_Obj_0001ED50_Out *out2 = out;  // needed for the match
    s32 value2;
    s32 value3;
    FieldMoveGrid *fieldMoveGrid;
    FieldMoveGrid *grid;
    s32 value4;
    value3 = sub_DllField_00001118(map);
    if (sub_DllField_0008B6DC(query) != 0) {
        fieldMoveGrid = map->m_ac->m_7C;
        grid = fieldMoveGrid;
        out->m_14 = 0;
        Vec4 vec4;
        FieldMoveQuery *query2 = query;  // needed for the match
        sub_DllField_0008B67C(query2, &vec4);
        value2 = sub_DllField_00001150(grid, &vec4);
        if (value2 == -1) {
            value4 = out2->m_180;
        } else {
            out2->m_c = value2;
            value4 = out2->m_180 | 1;
            out2->m_180 = value4;
        }
        out2->m_10 = 0.0f;
        out2->m_180 = value4 | 0x10000;
        return;
    }
    sub_DllField_0001E57C(object, map, out2, value, arg_s0, map, value3, query);
}
