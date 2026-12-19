//@flags: fpreg
//! DllBattle:0x000CD330 sub_DllBattle_000CD330
// twin of DllBattle:0x000CF170 sub_DllBattle_000CF170 (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_000504E4.h"
extern "C" void sub_DllBattle_00050884(void *a0, s32 a1, u32 a2);
extern "C" void sub_DllBattle_000CD330(s32 unused, void *arg1, u32 id, int *out) {
    void*arg1_c2 = arg1;
    
    u32 id_c84 = id;
    u32 k = 0x49F;
    u8 t = sub_DllBattle_00071668(4);
    if (sub_DllBattle_000504E4(id_c84, t) && *out != 0) {
        sub_DllBattle_00050884(arg1_c2, 1, id_c84);
        u8 *rec = sub_DllBattle_0006FCC0(arg1_c2, 3, id_c84);
        sub_DllBattle_00051210(rec + 4, 2, k);
        sub_DllBattle_000511D8(rec + 4, t);
        sub_DllBattle_0006D88C(arg1_c2, rec);
        sub_DllBattle_00050884(arg1_c2, 2, id_c84);
        *out = 0;
    }
}