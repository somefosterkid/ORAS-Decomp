#include "types.h"
#include "DllEggDemo/Unk_DllEggDemoCtx.h"

extern "C" void sub_DllEggDemo_00000188(void *obj, u32 a, u32 b, u32 c, u32 d);
extern "C" void *sub_DllEggDemo_00000190(u32 size, void *heap);
extern "C" u32 sub_DllEggDemo_00000198(u32 h, u32 z);
extern "C" u32 sub_DllEggDemo_000001A0(u32 h, u32 z);
extern "C" u32 sub_DllEggDemo_000001A8(u32 h, u32 z);
extern "C" u32 sub_DllEggDemo_000001B0(u32 h, u32 z);
extern "C" void *sub_DllEggDemo_00001324(void *mem, void *sub, void *src);

static void InitSub(Unk_DllEggDemoCtx *self) { sub_DllEggDemo_00000188(self->m_20, 0x1D0, 0x100000, 0x1D1, 0x1300000); }

//! DllEggDemo:0x00000584 sub_DllEggDemo_00000584
extern "C" s32 sub_DllEggDemo_00000584(Unk_DllEggDemoCtx *a0)
{
    Unk_DllEggDemoCtx *self = a0;
    InitSub(self);
    self->m_1C = (Unk_DllEggDemoPair *)sub_DllEggDemo_00000190(8, self->m_24);
    Unk_DllEggDemoHandles *tmp = (Unk_DllEggDemoHandles *)sub_DllEggDemo_00000190(0x14, self->m_24);
    Unk_DllEggDemoHandles *h;
    if (tmp == 0) {
        h = 0;
    } else {
        u32 src = self->m_08;
        tmp->m_00 = src;
        h = tmp;
        h->m_0C = sub_DllEggDemo_00000198(src, 0);
        h->m_04 = sub_DllEggDemo_000001A0(h->m_00, 0);
        h->m_08 = sub_DllEggDemo_000001A8(h->m_00, 0);
        h->m_10 = sub_DllEggDemo_000001B0(h->m_00, 0);
    }
    self->m_1C->m_04 = h;
    void *mem = sub_DllEggDemo_00000190(0x40, self->m_24);
    if (mem != 0) {
        mem = sub_DllEggDemo_00001324(mem, self->m_20, self->m_00);
    }
    self->m_1C->m_00 = mem;
    return 1;
}
