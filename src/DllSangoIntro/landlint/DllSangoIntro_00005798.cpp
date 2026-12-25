//! DllSangoIntro:0x00005798 sub_DllSangoIntro_00005798
#include "types.h"
#include "DllSangoIntro/Unk_DllSangoIntro_vtable_000083C8.h"
#include "DllSangoIntro/Unk_SangoIntro_Demo.h"

extern "C" s32 sub_DllSangoIntro_000003F0(void *player);
extern "C" void sub_DllSangoIntro_00000800(void *a0);
extern "C" void sub_DllSangoIntro_00000808(void *a0);
extern "C" void *sub_DllSangoIntro_00000810(void *a0);
extern "C" void sub_DllSangoIntro_00000818(void *a0);
extern "C" void sub_DllSangoIntro_0000156C(Unk_SangoIntro_Demo *demo);
extern "C" void sub_DllSangoIntro_000034FC(Unk_SangoIntro_Demo *demo);

static __forceinline void DeleteDemo(Unk_SangoIntro_Demo *demo)
{
    sub_DllSangoIntro_000034FC(demo);
    sub_DllSangoIntro_0000156C(demo);
    sub_DllSangoIntro_00000800(demo->m_8);
    sub_DllSangoIntro_00000808(demo->m_8);
    Unk_DllSangoIntro_vtable_00008320_Poly *obj = static_cast<Unk_DllSangoIntro_vtable_00008320_Poly *>(demo->m_8);
    if (obj != 0) {
        obj->vf1();
        demo->m_8 = 0;
    }
    sub_DllSangoIntro_00000818(sub_DllSangoIntro_00000810(demo->m_4));
    operator delete(demo);
}

extern "C" void sub_DllSangoIntro_00005798(Unk_DllSangoIntro_vtable_000083C8 *self)
{
    switch (self->m_6c) {
    case 0: {
        Unk_SangoIntro_Demo *demo = self->m_7c;
        if (demo->m_28[0] == 0) {
            if (demo->m_98 != 0) {
                return;
            }
            if (demo->m_c4) {
                if (!sub_DllSangoIntro_000003F0(demo->m_14)) {
                    return;
                }
                if (!sub_DllSangoIntro_000003F0(demo->m_bc)) {
                    return;
                }
            } else {
                if (!sub_DllSangoIntro_000003F0(demo->m_14)) {
                    return;
                }
            }
            demo->m_98++;
        }
    }
    case 1:
        if (self->m_7c->m_28[0] == 0) {
            return;
        }
        if (self->m_7c != 0) {
            DeleteDemo(self->m_7c);
            self->m_7c = 0;
        }
        if (self->m_78 != 0) {
            operator delete(self->m_78);
            self->m_78 = 0;
        }
        self->m_6c++;
    case 2: {
        s32 step = self->m_68 + 1;
        self->m_68 = step % 20;
        self->m_6c = 0;
        break;
    }
    }
}
