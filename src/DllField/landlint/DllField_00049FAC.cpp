//! DllField:0x00049FAC sub_DllField_00049FAC
#include "types.h"
#include "DllField/FieldEventMotion.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00001F78.h"
#include "DllField/sub_DllField_00001F88.h"
extern "C" u32 sub_DllField_00049FAC(FieldEventState *self)
{
    Vec3 v0;
    Vec3 v1;
    Vec3 v2;
    Vec3 v3;
    Vec3 v4;
    sub_DllField_00001F78(self->m_0, &v0);
    sub_DllField_00002230(self->m_0, &v0, &v4, &v2, &v3, 1, &v1);
    sub_DllField_00081B60(self, &v0, &v0);
    sub_DllField_00001F88(self->m_0, &v0);
    sub_DllField_00081718(self, 1, &v2, &v3, &v1, 0);
    sub_DllField_00001F00(self->m_0, 0x33);
    return 2;
}
