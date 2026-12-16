//@flags: fpreg
#include "types.h"
#include "DllColosseum/ColosseumRows.h"
#include "DllColosseum/sub_DllColosseum_00000268.h"
#include "proto/sub_DllColosseum_00000270.h"

extern "C" u32 sub_DllColosseum_000004C8(void *a0);
extern "C" void *sub_DllColosseum_000004D0(void *a0, u32 a1);
extern "C" void sub_DllColosseum_000039CC(void *self, u32 a, u32 b, void *c);
extern ColosseumRows data_DllColosseum_000064B4;

//! DllColosseum:0x000041B8 f_DllColosseum_000041B8
extern "C" void f_DllColosseum_000041B8(void *self, void *list)
{
    u32 n = sub_DllColosseum_000004C8(list);
    u32 i = 0;
    for (; i < n; i++) {
        void *e = sub_DllColosseum_000004D0(list, i);
        sub_DllColosseum_000039CC(self, (u8)(i + 6), (u8)(i + 6), e);
    }
    for (; (s32)i < 6; i++) {
        void *h = (void *)sub_DllColosseum_00000268(self);
        const u32 *row = data_DllColosseum_000064B4.m_row[i];
        sub_DllColosseum_00000270(h, 2, row[0], 0);
        sub_DllColosseum_00000270((void *)sub_DllColosseum_00000268(self), 2, row[1], 0);
        sub_DllColosseum_00000270((void *)sub_DllColosseum_00000268(self), 2, row[2], 0);
        sub_DllColosseum_00000270((void *)sub_DllColosseum_00000268(self), 2, row[3], 0);
        sub_DllColosseum_00000270((void *)sub_DllColosseum_00000268(self), 2, row[4], 0);
    }
}
