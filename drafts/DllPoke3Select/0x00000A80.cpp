//! DllPoke3Select:0x00000A80 sub_DllPoke3Select_00000A80
#include "types.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_000078CC.h"
extern "C" void *sub_DllPoke3Select_000001CC(u8 *);
extern "C" s32 sub_DllPoke3Select_000001FC(void);
extern "C" s32 sub_DllPoke3Select_00000204(void* owner);
extern "C" s32 sub_DllPoke3Select_00000CA8(u8 *, u8 *);
extern "C" u8 *sub_DllPoke3Select_00001060(u8 *, u8 *, s32, s32, Unk_DllPoke3SelectVtable_000078CC *);
extern "C" s32 sub_DllPoke3Select_00000A80(u8 *arg0) {
    switch (*(s32 *)(arg0 + 4)) {
    case 0: {
        *(Unk_DllPoke3SelectVtable_000078CC **)(arg0 + 0x40) =
            new (*(Unk_main_Heap **)(arg0 + 0x28)) Unk_DllPoke3SelectVtable_000078CC(**(u8 **)(arg0 + 0x44));
        sub_DllPoke3Select_000001CC(arg0);
        s32 r6 = sub_DllPoke3Select_000001FC();
        s32 r5 = sub_DllPoke3Select_00000204(sub_DllPoke3Select_000001CC(arg0));
        u8 *p = (u8 *)sub_DllPoke3Select_000001F4(0x90, *(Unk_main_Heap **)(arg0 + 0x28));
        if (p != 0) {
            p = sub_DllPoke3Select_00001060(p, arg0 + 0x24, r6, r5, *(Unk_DllPoke3SelectVtable_000078CC **)(arg0 + 0x40));
        }
        *(u8 **)(arg0 + 0x3C) = p;
        *(u8 **)(p + 0x88) = arg0 + 0x20;
        ++*(s32 *)(arg0 + 4);
    }
    case 1:
        if (sub_DllPoke3Select_00000CA8(*(u8 **)(arg0 + 0x3C), arg0 + 0x24) != 0) {
            ++*(s32 *)(arg0 + 4);
        }
        break;
    case 2:
        *(s32 *)(arg0 + 4) = 0;
        return 1;
    }
    return 0;
}
