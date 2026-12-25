//! 0x00216414 f_main_00216414
// fuzzy twin of DllBattle:0x000C3000 f_DllBattle_000C3000 (tools/g6/fuzzytwin.py, similarity 0.545)
#include "types.h"

u32 f_main_00171F48(u8 key);
void f_DllBattle_0006B618(u32 a, u32 b);
void f_DllBattle_000BF9B0(u32 a, u32 b, u8 c);
void f_main_00216460(u32 a);

void f_main_00216414(u32 a, u32 b, u32 c) {
    if (f_main_00171F48(2) == c && f_main_00171F48(0xc) != 8) {
        f_main_00216460(a);
    }
}