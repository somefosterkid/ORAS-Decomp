//! DllBattle:0x000CC7B4 sub_DllBattle_000CC7B4
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0004F9EC.h"
#include "DllBattle/sub_DllBattle_0004FD94.h"
#include "DllBattle/sub_DllBattle_000504E4.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_00050DC0.h"
extern "C" void sub_DllBattle_000CC7B4(s32 value, void *ptr, s32 value2) {
    void *mon = ptr; // needed for the match
    if ((sub_DllBattle_00058C4C(mon, value2)->m_c - 0x100) - 0xA5 == 0) {
        if (sub_DllBattle_0004F9EC(sub_DllBattle_0004FD94(ptr)) != 0) {
            u8 k4 = sub_DllBattle_00071668(4); // needed for the match
            if (sub_DllBattle_000504E4(value2, k4) != 0) {
                if (sub_DllBattle_00071668(0x1B) == 2) {
                    sub_DllBattle_00050DC0(0x36, 0x1800);
                }
            }
        }
    }
}
