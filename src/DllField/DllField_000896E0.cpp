//! DllField:0x000896E0 sub_DllField_000896E0
#include "types.h"
#include "DllField/Unk_DllField_vtable_001074B0.h"
#include "DllField/FieldSysChain.h"
#include "DllField/FieldMoveActorModel.h"
#include "DllField/FieldMoveProbe.h"
#include "DllField/FieldMoveProbeRec.h"
#include "DllField/sub_DllField_000E5DC8.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/FieldTrainerEye.h"

extern "C" FieldMoveProbeRec *const data_DllField_00142168[];
extern "C" FieldMoveProbeRec *const data_DllField_00142154[];
extern "C" const u32 data_DllField_000F3FC4[];
extern "C" const u32 data_DllField_000F3FB0[];

extern "C" FieldMoveProbeRec *sub_DllField_000896E0(Unk_DllField_vtable_001074B0 *self)
{
    s32 pair0 = 0;
    s32 pair1 = 0;
    FieldMoveQuery query;
    u32 idx;
    FieldMoveProbeRec *list;
    u32 count;
    FieldMgr48 *fieldMgr48 = self->m_18;
    sub_DllField_0008F6EC(&query, fieldMgr48->m_10c->m_7C, fieldMgr48->m_10c);
    sub_DllField_00000DC0(sub_DllField_000E5DC8(self->m_18)->m_c, &query);
    sub_DllField_0008A7D8(&query, &pair0, &pair1);
    if (self->m_37 == 0) {
        u32 *ptr = &self->m_38;  // needed for the match
        idx = (*ptr);
        list = data_DllField_00142154[idx];
        count = data_DllField_000F3FB0[idx];
    } else {
        idx = self->m_37;
        list = data_DllField_00142168[idx];
        count = data_DllField_000F3FC4[idx];
    }
    if (list == 0) {
        sub_DllField_00000330(0, 0, 0);
    }
    if (count == 0) {
        sub_DllField_00000330(0, 0, 0);
    }
    for (u32 i = 0; i < count; i++) {
        FieldMoveProbeRec *e = list + i;
        if (e->m_0 == pair0 && e->m_4 == pair1) {
            return e;
        }
    }
    return 0;
}
