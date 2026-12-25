//@flags: fpreg
//! DllBattle:0x00063710 sub_DllBattle_00063710
#include "types.h"
#include "Vec4Ref.h"
#include "DllBattle/Unk_DllBattle_0004E56C.h"
#include "DllBattle/Unk_DllBattle_0004E56C_Entry.h"
#include "DllBattle/Unk_DllBattle_00063710_Param.h"

extern "C" void sub_DllBattle_0004E56C(Unk_DllBattle_0004E56C *self, u32 idx, const Vec4 *value);


extern "C" void sub_DllBattle_00063710(Unk_DllBattle_0004E56C *self, const Unk_DllBattle_00063710_Param *param) {
    bool found = false;
    for (s32 i = 0; i < self->m_count; i++) {
        if (self->m_entries[i].m_vals[0] != -1) {
            found = true;
        }
    }
    if (found) {
        Vec4Ref value;
        {
            f32 x = param->m_00.x;
            f32 y = param->m_00.y;
            f32 z = param->m_00.z;
            f32 w = 0.0f;
            value = Vec4Ref(x, y, z, w);
        }
        sub_DllBattle_0004E56C(self, 0, &value);
        {
            f32 w = param->m_44[0];
            f32 z = param->m_0C[0].z;
            f32 y = param->m_0C[0].y;
            f32 x = param->m_0C[0].x;
            value = Vec4Ref(x, y, z, w);
        }
        sub_DllBattle_0004E56C(self, 1, &value);
        {
            Vec4Ref made(param->m_24[0], 1.0f, param->m_2C[0], param->m_4C[0]);
            value = made;
        }
        sub_DllBattle_0004E56C(self, 2, &value);
        {
            f32 x = param->m_0C[1].x;
            f32 y = param->m_0C[1].y;
            f32 z = param->m_0C[1].z;
            f32 w = param->m_44[1];
            value = Vec4Ref(x, y, z, w);
        }
        sub_DllBattle_0004E56C(self, 3, &value);
        {
            f32 x = param->m_24[1];
            f32 y = 1.0f;
            f32 z = param->m_2C[1];
            f32 w = param->m_4C[1];
            value = Vec4Ref(x, y, z, w);
        }
        sub_DllBattle_0004E56C(self, 4, &value);
        {
            f32 x = param->m_3C;
            f32 y = param->m_40;
            f32 z = param->m_34;
            f32 w = param->m_38;
            value = Vec4Ref(x, y, z, w);
        }
        sub_DllBattle_0004E56C(self, 5, &value);
        {
            f32 x = param->m_54;
            f32 y = param->m_58;
            f32 z = param->m_5C;
            f32 w = param->m_60;
            value = Vec4Ref(x, y, z, w);
        }
        sub_DllBattle_0004E56C(self, 6, &value);
    }
}
