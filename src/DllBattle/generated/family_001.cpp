// written by tools/g6/genfamily.py: a matched sibling's source with this function's values; each matches

#include "types.h"
u32 f_DllBattle_00071668(u8 key);
void f_DllBattle_0006B618(u32 a, u32 b);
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

//! DllBattle:0x000CC228 f_DllBattle_000CC228
void f_DllBattle_000CC228(u32 a, u32 b, u32 c, u32* p) {
    if (f_DllBattle_00071668(2) == c && *p == 1) {
        f_DllBattle_0004EEFC(a);
        *p = 0;
    }
}

