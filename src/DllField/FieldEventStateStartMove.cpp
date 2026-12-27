//@flags: fpreg
//~ DllField:0x00045304 sub_DllField_00045304
#include "types.h"
#include "Vec3Val.h"
#include "DllField/FieldEventMotion.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00001F78.h"
#include "DllField/sub_DllField_00001F88.h"
#include "DllField/sub_DllField_000020F0.h"


extern "C" u32 sub_DllField_00045304(FieldEventState *self)
{
    Vec3Val pos;
    Vec3Val target;
    Vec3Val next;
    Vec3Val dir;
    Vec3Val ofs;
    sub_DllField_00001F78(self->m_0, &pos);
    Vec3 *zero = &ofs;
    sub_DllField_000020F0(self->m_model, &pos, &target, &dir, zero);
    FieldEventState *state = self;
    next = dir + ofs;
    sub_DllField_000814B4(self->m_0, &next, &target, &target, 0, 0);
    sub_DllField_00081B60(state, &target, &target);
    sub_DllField_00001F88(self->m_0, &target);
    sub_DllField_00081718(self, 1, &dir, &ofs, &dir, 0);
    sub_DllField_00001F00(self->m_0, 0x10);
    return 1;
}
