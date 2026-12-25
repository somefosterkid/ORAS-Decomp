//! DllVSDemo:0x00000E28 sub_DllVSDemo_00000E28
#include "types.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_000033F4.h"
#include "DllVSDemo/sub_DllVSDemo_00000230.h"
#include "DllVSDemo/sub_DllVSDemo_00000288.h"
#include "DllVSDemo/sub_DllVSDemo_00000290.h"
#include "DllVSDemo/sub_DllVSDemo_00000298.h"
#include "DllVSDemo/sub_DllVSDemo_000002A0.h"

extern "C" void sub_DllVSDemo_00000E28(Unk_DllVSDemo_vtable_000033F4 *self) {
    u8 *layout;
    u32 value;

    if (self->m_18 != 0) {
    layout = sub_DllVSDemo_00000230(self->m_4);
    value = (u32) sub_DllVSDemo_00000288(layout, 4, self->m_24);
    {  // needed for the match
      f32 nearClip = 1.0f;
      f32 farClip = 500.0f;
      f32 fov = 30.0f;
      sub_DllVSDemo_00000290(self->m_2c, nearClip, farClip, 90.0f);
      sub_DllVSDemo_00000290(self->m_30, nearClip, farClip, fov);
      sub_DllVSDemo_00000290(self->m_34, nearClip, farClip, 0.0f);
    }
    if (value == 0x24) {
        if (self->m_data->m_2c != 2) {
            sub_DllVSDemo_00000298(0x100093, 0, -1, 0);
            return;
        }
        } else if (value == 0x36) {
        if (self->m_data->m_2c != 2) {
            sub_DllVSDemo_00000298(0x100094, 0, -1, 0);
            return;
        }
        } else if (value == 0x3D) {
        if (self->m_data->m_2c != 2) {
            sub_DllVSDemo_00000298(0x100099, 0, -1, 0);
            return;
        }
    }
    if (sub_DllVSDemo_000002A0(layout, 4, self->m_24) != 0) {
        Unk_DllVSDemo_Obj08 *obj = self->m_8;
        if (obj != 0) {
            obj->vf0();
        }
        self->m_18 = 0;
    }
    }
}
