//@flags: fpreg
//! DllSangoZukan:0x00001FE8 sub_DllSangoZukan_00001FE8
#include "types.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_00001FE8_Arg0.h"
#include "DllSangoZukan/Unk_sub_DllSangoZukan_00001FE8_Arg1.h"

extern "C" void sub_DllSangoZukan_000001F0(void *a0, void *a1);
extern "C" void sub_DllSangoZukan_00000230(void *a0);
extern "C" void sub_DllSangoZukan_00000238(void *a0);
extern "C" void sub_DllSangoZukan_0001A140(void *a0, void *a1, Unk_main_Heap *a2, Unk_sub_DllSangoZukan_00001FE8_Arg1 *a3,
                                           void **a4, void **a5, u32 a6, u32 a7);
extern void *data_006173B4;
extern void *data_006173B8;

static inline void Draw_00001FE8(Unk_sub_DllSangoZukan_00001FE8_Arg0 *self, Unk_sub_DllSangoZukan_00001FE8_Arg1 *item,
                                 u32 a, u32 b)
{
    Unk_main_Heap *v = self->m_4->vf13();
    sub_DllSangoZukan_0001A140(self->m_18, self->m_8, v, item, &item->m_10, &item->m_14, a, b);
    if (self->m_1C != 0) {
        sub_DllSangoZukan_000001F0(self->m_1C, item->m_14);
    }
    item->m_18 = 2;
}

extern "C" void sub_DllSangoZukan_00001FE8(Unk_sub_DllSangoZukan_00001FE8_Arg0 *self,
                                           Unk_sub_DllSangoZukan_00001FE8_Arg1 *item, u32 a, u32 b)
{
    if (self->m_14 != 0) {
        void *saved0 = data_006173B4;
        void *saved1 = data_006173B8;
        sub_DllSangoZukan_00000230(self->m_C);
        sub_DllSangoZukan_00000238(self->m_10);
        Draw_00001FE8(self, item, a, b);
        sub_DllSangoZukan_00000230(saved0);
        sub_DllSangoZukan_00000238(saved1);
    } else {
        Draw_00001FE8(self, item, a, b);
    }
}
