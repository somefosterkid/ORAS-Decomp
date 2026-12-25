//@flags: fpreg
//! 0x00342E5C sub_main_00342E5C
#include "types.h"
#include "main/Unk_main_00345B98.h"
#include "main/sub_main_0034AF28.h"
#include "main/sub_main_0034B07C.h"
#include "main/sub_main_0033B920.h"
extern "C" s32 sub_main_00342F4C(void *, Unk_main_00345B98_Screen *, u32);


static __forceinline void SetPane(Unk_main_00345B98_Screen *screen, const u32 &id, const u8 &on)
{
    u32 pane = id;
    Unk_main_struct_0034AE08 *anims = sub_main_0033B920(screen);
    if (on != 0)
        sub_main_0034AF28(anims, pane, 0);
    else
        sub_main_0034B07C(anims, pane, 0);
}
extern "C" void sub_main_00342E5C(u8 *self, Unk_main_00345B98_Screen *screen, u32 layout, const u32 *panes)
{
    Unk_main_00345B98_System *system = sub_main_00407EC8(screen);
    SetPane(screen, panes[0], self[0x14]);
    sub_main_00361A10(system, layout, panes[1], 1);
    sub_main_00361A10(system, layout, panes[2], 1);
    sub_main_00361A10(system, layout, panes[4], 0);
    sub_main_00361A10(system, layout, panes[5], 0);
    sub_main_00361A10(system, layout, panes[6], 1);
    sub_main_00361A10(system, layout, panes[7], 0);
    s32 message = *reinterpret_cast<s32 *>(self + 0xc);
    sub_main_0033DD4C(screen, layout, panes[3], message);
    sub_main_00342F4C(self, screen, layout);
}
