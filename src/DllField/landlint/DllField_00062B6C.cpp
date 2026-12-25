//! DllField:0x00062B6C sub_DllField_00062B6C
#include "types.h"
#include "DllField/FieldMoveProbe.h"
#include "DllField/FieldMoveActorModel.h"
#include "DllField/Unk_DllField_Objs_7181.h"
#include "DllField/sub_DllField_00001F08.h"
#include "DllField/sub_DllField_00000DE8.h"
#include "DllField/sub_DllField_000038A0.h"
#include "main/sub_main_004DE920.h"
#include "main/Unk_004DF248_Attrs.h"

extern "C" s32 sub_DllField_00062B6C(Unk_DllField_62B6C_Self *self, u8 *ptr, s32 value) {
    Unk_004DF248_Attrs cells;
    u32 i;
    if (value != 0) {
        sub_DllField_00001F08(self->m_C, *ptr, &cells);
    } else {
        FieldMoveQuery query;
        FieldMoveMapData *map = self->m_34->m_10C;
        sub_DllField_0008F6EC(&query, map->m_7C, map);
        sub_DllField_00000DC0(self->m_C, &query);
        sub_main_004DE920(self->m_C, *ptr, &query, &cells);
    }
    for (i = 0; (u32) ((s16) cells.m_4 * (s16) cells.m_6) > i; i++) {
        if (cells.m_8[i].m_raw != -1) {
            if (cells.m_8[i].m_raw == -2) {
                return 0;
            }
            if (sub_DllField_00000DE8(cells.m_8[i].m_raw) == 0) {
                if (sub_DllField_000038A0(cells.m_8[i].m_raw) == 0) {
                    return 0;
                }
            }
        }
    }
    return 1;
}
