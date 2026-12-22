//! DllField:0x00045970 sub_DllField_00045970
#include "types.h"
#include "DllField/FieldEventMotion.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00001F78.h"
#include "DllField/sub_DllField_00001F88.h"
extern "C" u32 sub_DllField_00045970(FieldEventState *self)
{
    Vec3 v0;
    Vec3 v1;
    Vec3 v2;
    Vec3 v3;
    sub_DllField_00001F78(self->m_0, &v2);
    sub_DllField_00002108(self->m_0, &v2, &v0, &v1, &v3, 1);
    sub_DllField_00081B60(self, &v0, &v0);
    sub_DllField_00001F88(self->m_0, &v0);
    sub_DllField_00081718(self, 1, &v1, &v3, &v1, 0);
    sub_DllField_00001F00(self->m_0, 0x2d);
    return 1;
}
