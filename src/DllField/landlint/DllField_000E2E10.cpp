//! DllField:0x000E2E10 sub_DllField_000E2E10
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_000E2E10.h"
#include "DllField/sub_DllField_00000D10.h"
#include "proto/sub_DllField_00000D98.h"
#include "DllField/sub_DllField_000017A0.h"
#include "DllField/sub_DllField_000017B0.h"
#include "DllField/sub_DllField_00001F58.h"

extern "C" void sub_DllField_000E2E10(void *self, Unk_DllField_000E2E10_Refs *p)
{
    Vec3 pos;
    Vec3 dir;
    sub_DllField_00000D10(p->m_0, &dir);
    sub_DllField_00000D98(p->m_0, &pos.x);
    f32 x = dir.x;
    sub_DllField_000017B0(p->m_8, Vec3Init(0.0f, sub_DllField_00001F58(x, dir.z) * 0.024543693f + 3.1415927f, 0.0f));
    pos.y += -13.0f;
    sub_DllField_000017A0(p->m_8, &pos);
}
