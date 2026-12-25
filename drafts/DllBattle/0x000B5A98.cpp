//@flags: fpreg
//! DllBattle:0x000B5A98 sub_DllBattle_000B5A98
#include "types.h"
extern "C" int sub_DllBattle_00000438(int);
extern "C" bool sub_DllBattle_0004FEFC(u32);
extern "C" void sub_DllBattle_00051210(u32, int, int);
extern "C" void sub_DllBattle_000511D8(u32, u32);
extern "C" int sub_DllBattle_0006B618(u32, u32);
extern "C" u32 sub_DllBattle_00071668(u32);
extern "C" void sub_DllBattle_000B5A98(u32 param_1, u32 param_2, u32 param_3)
{
    u32 pos = sub_DllBattle_00071668(4) & 0xff;
    if (sub_DllBattle_0004FEFC(pos) == param_3) {
        u16 item = sub_DllBattle_00071668(0x12);
        u8 kind = sub_DllBattle_00071668(0x1c);
        if (sub_DllBattle_00000438(item) == 0 && sub_DllBattle_00071668(3) != pos && kind != 8 && kind != 6 &&
            sub_DllBattle_0006B618(0x41, 1) != 0) {
            u32 obj = sub_DllBattle_00071668(0x40);
            sub_DllBattle_00051210(obj, 2, 0x323);
            sub_DllBattle_000511D8(obj, pos);
        }
    }
}
