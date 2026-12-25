//! DllHologramMail:0x00005680 sub_DllHologramMail_00005680
#include "types.h"
#include "Vec3.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F04C.h"
#include "DllHologramMail/Unk_DllHologramMail_Step5680.h"
#include "DllHologramMail/sub_DllHologramMail_000005D8.h"
#include "DllHologramMail/sub_DllHologramMail_0000433C.h"
extern "C" Unk_DllHologramMail_E000 data_DllHologramMail_0000E000;
extern "C" f32 data_DllHologramMail_0000E320[];

static __forceinline void SetWords(void **dst, void *a, void *b)
{
    dst[0] = a;
    dst[1] = b;
}

extern "C" void sub_DllHologramMail_00005680(Unk_DllHologramMail_vtable_0000F04C *self)
{
    switch (self->m_d4) {
    case 3:
        self->m_d4 = 0;
        self->m_cc = data_DllHologramMail_0000E000.m_c;
        break;
    case 0:
        if (self->m_dc == 1) {
            self->m_e4 = self->m_f4 = sub_DllHologramMail_000005D8(self->m_ec, 4, self->m_f0);
            self->m_e0 = self->m_f0;
        }
        self->m_d4++;
    case 1: {
        SetWords(&static_cast<Unk_DllHologramMail_Obj88 *>(self->m_c8)->m_24.m_0, self->m_e0, self->m_e4);
        static_cast<Unk_DllHologramMail_Obj88 *>(self->m_88)->vf5();
        Unk_DllHologramMail_Cmd cmd;
        cmd.m_0 = 8;
        cmd.m_4 = Vec3Init(95.0f, data_DllHologramMail_0000E320[8], 280.0f);
        cmd.m_10 = Vec3Init(0.0f, -0.3f, 0.0f);
        sub_DllHologramMail_0000433C(self->m_8c, &cmd, 1);
        self->m_d4++;
    }
    case 2:
        if (static_cast<Unk_DllHologramMail_Obj88 *>(self->m_88)->vf6() != 0 &&
            static_cast<Unk_DllHologramMail_Obj8C *>(self->m_8c)->m_20 == 2) {
            self->m_a4->vf0();
            self->m_a4->vf1();
            self->m_d4++;
        }
        break;
    }
}
