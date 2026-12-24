//@flags: fpregO2
//! DllPCMenu:0x00001474 sub_DllPCMenu_00001474
#include "types.h"
#include "DllPCMenu/PcMenuWork.h"
extern "C" void sub_DllPCMenu_000001F8(u32 a, u32 b, u32 c);
extern "C" void *sub_DllPCMenu_00000228(u32 heap, u32 size);
//! DllPCMenu:0x00001474 sub_DllPCMenu_00001474
extern "C" void sub_DllPCMenu_00001474(PcMenuOwner *self, u32 arg)
{
    if (self->make.work != 0) {
        sub_DllPCMenu_000001F8(0, 0, 0);
        return;
    }
    PcMenuMake &make = self->make;
    PcMenuWork *w = (PcMenuWork *)sub_DllPCMenu_00000228(self->heap, sizeof(PcMenuWork));
    w->Init(make.src, arg, 3);
    make.work = w;
}
