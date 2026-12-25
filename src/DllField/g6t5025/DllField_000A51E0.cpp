//! DllField:0x000A51E0 sub_DllField_000A51E0
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A848.h"
#include "DllField/FieldMoveQueryMake.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/FieldMoveProbe.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/sub_DllField_00001A90.h"
#include "DllField/sub_DllField_00003FC8.h"
#include "DllField/sub_DllField_00004E08.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00003FA0.h"
#include "DllField/sub_DllField_00001AA0.h"
#include "proto/sub_DllField_00000BD0.h"
#include "DllField/Unk_DllField_MapBlockParts.h"
#include "DllField/sub_DllField_00003F98.h"
#include "DllField/sub_DllField_00000BE8.h"
extern "C" s32 sub_DllField_000A51E0(Unk_DllField_vtable_0010A848 *self) {
    FieldMoveQuery query;
    FieldMoveQuery target;
    f32 eye;
    MoveModel *found;
    s32 result;
    sub_DllField_0008F6EC(&query, self->m_34->m_map->m_7C, self->m_34->m_map);
    sub_DllField_00090314(&target, self->m_34->m_map->m_7C, self->m_34->m_map);
    sub_DllField_00000DC0(self->m_c, &query);
    eye = sub_DllField_000013F8(self->m_c);
    sub_DllField_00001A90(&query, &target, eye);
    found = sub_DllField_00003FC8(self->m_8, self->m_c, &target, 0, eye, 3.4028235e38f, 259.2f, 2);
    if (found != 0) {
        result = sub_DllField_00004E08(self->m_8models, self->m_cmodel, found, 0);
        if (result == 0) {
            return result;
        }
        sub_DllField_00003F98(self->m_c, 0x12);
        if (sub_DllField_00000BE8(self->m_c) != 0x68) {
            sub_DllField_00001F00(self->m_c, 0x76);
        }
        sub_DllField_00001AA0(self->m_c, 0x200000);
        if (sub_DllField_00000BD0(self->m_c) != 0) {
            sub_DllField_00001AA0(self->m_c, 0x02000000);
        }
        sub_DllField_00003FA0(self->m_c, 0);
        sub_DllField_00001AA0(self->m_c, 0x01000000);
        self->m_f6 = 0;
    } else {
        sub_DllField_00000420(0, 0, 0);
    }
    return 1;
}
