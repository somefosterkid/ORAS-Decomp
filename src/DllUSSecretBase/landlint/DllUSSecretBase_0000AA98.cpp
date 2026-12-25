//! DllUSSecretBase:0x0000AA98 sub_DllUSSecretBase_0000AA98
#include "types.h"
#include "Vec3.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_LayoutOwner.h"
#include "proto/sub_DllUSSecretBase_000003A0.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00000478.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00000480.h"

extern "C" void sub_DllUSSecretBase_0000AA98(Unk_DllUSSecretBase_LayoutOwner *self) {
    Vec3 sp0;
    s32 spC;
    s32 sp10;
    sub_DllUSSecretBase_00000478(self->m_9C, &spC, &sp10);
    sp0.Set(140.0f, (f32)(((0 - spC) * 0x14) - 0x1E), 0.0f);
    sub_DllUSSecretBase_00000480(sub_DllUSSecretBase_000003A0(self), 0, 0xAA, &sp0);
}
