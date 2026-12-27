//@flags: fpreg
//~ DllField:0x00043770 sub_DllField_00043770
#include "types.h"
#include "DllField/Unk_DllField_this_00041B90.h"
#include "DllField/Unk_DllField_0003BC08_Global.h"
#include "DllField/Unk_DllField_ElemArray1768.h"
#include "DllField/sub_DllField_00000558.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"

extern Unk_DllField_0003BC08_Global *data_005F5020;
extern "C" Unk_DllField_0003BC08_Global *sub_DllField_00002090(Unk_DllField_0003BC08_Global *global);

extern "C" void sub_DllField_00043770(Unk_DllField_this_00041B90 *self, s32 a1, const Vec3 *pos, s32 a3, f32 height)
{
    if (self->m_24 == 1) {
        sub_DllField_00000330(0, 0, 0);
    }
    switch (self->m_24) {
    case 3:
        if (sub_DllField_00042874(self) != 0) {
            sub_DllField_00002080(self->m_3C);
            if (self->m_38 != 0) {
                operator delete(sub_DllField_00002088(self->m_38));
                self->m_38 = 0;
            }
            f_DllField_00041FAC(self);
            sub_DllField_0008055C(self);
            if (data_005F5020 != 0) {
                operator delete(sub_DllField_00002090(data_005F5020));
            }
            data_005F5020 = 0;
            for (u32 i = 0; i < 2; i++) {
                if (self->m_30[i] != 0) {
                    delete self->m_30[i];
                }
                self->m_30[i] = 0;
            }
            self->m_2EC6 = 0;
            self->m_2EC4 = 0;
            self->m_2EC0 = 0;
            sub_DllField_00001768(self->m_2EA8, 1);
            delete self->m_2EA8;
            delete self->m_1C;
            delete self->m_20;
            while (sub_DllField_0009F5EC(self->m_2C) != 0) {
            }
            sub_DllField_00000558(self->m_14);
            sub_DllField_00000558(self->m_18);
            sub_DllField_00000558(self->m_10);
            sub_DllField_00002098();
            self->m_24 = 0;
        }
        break;
    case 0:
        break;
    case 2:
        sub_DllField_000020A0(self->m_3C);
        sub_DllField_000020A0(self->m_38);
        sub_DllField_00042D0C(self);
        sub_DllField_00080738(self);
        self->m_2EC4 = 0;
        self->m_2EC0 = 0;
        self->m_2EAC = *pos;
        self->m_2EB8 = height;
        sub_DllField_00041BF4(self, a1, pos, a3, height);
        break;
    }
}
