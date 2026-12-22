//! DllField:0x000EF95C sub_DllField_000EF95C
#include "types.h"
#include "DllField/FieldEventMotion.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00001F78.h"
#include "DllField/sub_DllField_00001F88.h"
#include "DllField/sub_DllField_000020E8.h"
#include "proto/sub_DllField_00002138.h"
extern "C" u32 sub_DllField_000EF95C(FieldEventState *self)
{
    Vec3 v0;
    Vec3 v1;
    Vec3 v2;
    Vec3 v3;
    sub_DllField_00001F78(self->m_0, &v2);
    sub_DllField_000020E8(self->m_0, &v2, &v1, 0x1e, &v0, &v3, 1);
    sub_DllField_00081B60(self, &v1, &v1);
    sub_DllField_00001F88(self->m_0, &v1);
    sub_DllField_00081718(self, 0x1e, &v0, &v3, &v0, 1);
    sub_DllField_00001F00(self->m_0, 0x34);
    sub_DllField_00002138(self->m_0);
    return 1;
}
