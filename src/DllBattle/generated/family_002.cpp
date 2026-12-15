// written by tools/g6/genfamily.py: a matched sibling's source with this function's values; each matches

#include "types.h"
u32 f_DllBattle_00071668(u8 key);
void f_DllBattle_00050DC0(u32 a, u32 b);
void f_DllBattle_00051108(u32 a);
void f_DllBattle_0004EEFC(u32 a);
u32 f_DllBattle_00076270(u32 a, const u8* s, u32 n);
void f_DllBattle_0007CBFC(u32* v, u32 k);
void f_DllBattle_0004F8B8(u32* v, u32 k);
u32 f_DllBattle_0004FD94(u32 a);
extern "C" u8 data_DllBattle_000DC6B0[];
extern "C" u8 data_DllBattle_000DC6CC[];
extern "C" u8 data_DllBattle_000DC6E4[];
extern "C" u8 data_DllBattle_000DC724[];
extern "C" u8 data_DllBattle_000DB270[];
extern "C" u8 data_DllBattle_000DC56A[];

//! DllBattle:0x000C6924 f_DllBattle_000C6924
void f_DllBattle_000C6924(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && f_DllBattle_00071668(0x46) != 0) {
        f_DllBattle_00050DC0(0x36, 0x1800);
    }
}

