//! 0x003CBD9C sub_main_003CBD9C
#include "types.h"
#include "main/sub_main_0012DB70.h"
#include "main/Unk_Obj_003CBD9C.h"

extern "C" void sub_main_003D99FC(Unk_Obj_003CBD9C *, u32);
extern "C" u8 *sub_main_004D85F8(Unk_Obj_003CBD9C *, s32);
extern "C" void sub_main_00450910(s32, s32, u32, s32);
extern "C" void sub_main_00450B10(s32, s32, u32);
extern "C" void sub_main_00451788(s32, s32, s32);
extern "C" void sub_main_004517E8(s32, s32, u32);

static __forceinline void Unk_SendPair(s32 obj, u32 value)
{
    s32 obj_in = obj;
    s32 val = 2;
    sub_main_0012DB70(obj_in, val, ((value + 1) * 0x4189) >> 24, 2, 0, 1);
    s32 rem = (s32)(value - (value / 1000) * 1000);
    u16 part = rem / 10;
    sub_main_0012DB70(obj_in, 2, ((value + 1) * 0x4189) >> 24, 2, 0, 1);
    sub_main_0012DB70(obj_in, 3, part, 2, 0, 1);
}

extern "C" void sub_main_003CBD9C(s32 arg0, u32 arg1, u32 arg2)
{
    switch (arg1) {
    case 1:
        sub_main_004517E8(arg0, 0, arg2);
        break;
    case 2:
        sub_main_0012DB70(arg0, 3, arg2, 7, 0, 1);
        break;
    case 3:
        sub_main_00450910(arg0, 2, arg2, 1);
        break;
    case 4:
        {
            s32 val = 1;
            Unk_Obj_003CBD9C obj(0, val);
            sub_main_003D99FC(&obj, arg2);
            u16 flags = *(u16 *)(sub_main_004D85F8(&obj, 0) + 0x1c);
            sub_main_00450B10(arg0, 1, flags & 0x3FF);
            break;
        }
    case 5:
        sub_main_0012DB70(arg0, 4, arg2, 7, 0, 1);
        break;
    case 6:
        sub_main_0012DB70(arg0, 5, arg2, 7, 0, 1);
        break;
    case 7:
        sub_main_00451788(arg0, 6, arg2 == 0 ? 0x38 : arg2 == 1 ? 0x39 : arg2 == 2 ? 0x3A : arg2 == 3 ? 0x3B : 0x3C);
        break;
    case 8:
        sub_main_00451788(arg0, 6, arg2 == 0 ? 0x3D : arg2 == 1 ? 0x3E : 0x3F);
        break;
    case 9:
        sub_main_0012DB70(arg0, 1, arg2, 7, 0, 1);
        break;
    case 10:
        Unk_SendPair(arg0, arg2);
        break;
    }
}
