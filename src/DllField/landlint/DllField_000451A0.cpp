//! DllField:0x000451A0 sub_DllField_000451A0
#include "types.h"
#include "DllField/FieldEventMotion.h"
#include "DllField/sub_DllField_00000C68.h"
#include "DllField/sub_DllField_00000C70.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00001F78.h"
#include "DllField/sub_DllField_00001F88.h"
#include "DllField/sub_DllField_000020E8.h"
extern "C" u32 sub_DllField_000451A0(FieldEventState *self)
{
    Vec3 v0;
    Vec3 v1;
    Vec3 v2;
    u8 auStack_20 [16];
    sub_DllField_00001F78(self->m_0, auStack_20);
    sub_DllField_000020E8(self->m_0, auStack_20, &v1, 0x10, &v0, &v2, 1);
    sub_DllField_00000C68(self->m_0, &v0);
    sub_DllField_00000C70(self->m_0, &v2);
    sub_DllField_00081B60(self, &v1, &v1);
    sub_DllField_00001F88(self->m_0, &v1);
    sub_DllField_00081718(self, 0x10, &v0, &v2, &v0, 1);
    sub_DllField_00001F00(self->m_0, 0x20);
    return 1;
}
