//! DllField:0x000483BC sub_DllField_000483BC
#include "types.h"
#include "DllField/FieldEventMotion.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00001F78.h"
#include "DllField/sub_DllField_00001F88.h"
extern "C" u32 sub_DllField_000483BC(FieldEventState *self)
{
    Vec3 v0;
    Vec3 v1;
    Vec3 v2;
    Vec3 v3;
    sub_DllField_00001F78(self->m_0, &v2);
    sub_DllField_000021A8(self->m_0, &v2, &v0, &v1, &v3, 1);
    sub_DllField_00081B60(self, &v0, &v0);
    sub_DllField_00001F88(self->m_0, &v0);
    sub_DllField_00081718(self, 1, &v1, &v3, &v1, 0);
    sub_DllField_00001F00(self->m_0, 0x2a);
    return 1;
}
