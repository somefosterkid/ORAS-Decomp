//@flags: fpreg
//! DllField:0x00041144 sub_DllField_00041144
#include "types.h"
#include "Vec3.h"
#include "Vec3Val.h"
#include "DllField/FieldEventMotion.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00001F78.h"
#include "DllField/sub_DllField_00001F88.h"

extern "C" s32 sub_DllField_00001FE0(void *model, Vec3 *pos, Vec3 *target, Vec3 *dir, Vec3 *ofs);

extern "C" u32 sub_DllField_00041144(FieldEventState *self) {
    Vec3 pos;
    Vec3 target;
    Vec3Val next;
    Vec3Val dir;
    Vec3Val ofs;
    sub_DllField_00001F78(self->m_0, &pos);
    Vec3 * arg1_4 = &ofs;
    sub_DllField_00001FE0(self->m_0, &pos, &target, &dir, arg1_4);
    FieldEventState * arg2_0 = self;
    next = dir + ofs;
    sub_DllField_000814B4(self->m_0, &next, &target, &target, 0, 0);
    sub_DllField_00081B60(arg2_0, &target, &target);
    sub_DllField_00001F88(self->m_0, &target);
    sub_DllField_00081718(self, 1, &dir, &ofs, &dir, 0);
    sub_DllField_00001F00(self->m_0, 0x19);
    return 1;
}
