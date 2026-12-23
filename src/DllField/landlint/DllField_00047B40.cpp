//! DllField:0x00047B40 sub_DllField_00047B40
#include "types.h"
#include "DllField/FieldEventMotion.h"
#include "DllField/sub_DllField_00001F78.h"
#include "DllField/sub_DllField_00001F88.h"
#include "DllField/sub_DllField_00002188.h"
extern "C" u32 sub_DllField_00047B40(FieldEventState *self)
{
    Vec3 v0;
    Vec3 v1;
    Vec3 v2;
    Vec3 v3;
    Vec3 v4;
    sub_DllField_00001F78(self->m_0, &v2);
    sub_DllField_00002188(self->m_0, &v2, &v0, &v3, &v4, &v1);
    sub_DllField_00081B60(self, &v0, &v0);
    sub_DllField_00001F88(self->m_0, &v0);
    sub_DllField_00081718(self, 1, &v3, &v4, &v1, 0);
    return 1;
}
