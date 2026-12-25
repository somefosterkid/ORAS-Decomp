//@flags: noai
//! DllBattle:0x000CD170 sub_DllBattle_000CD170
#include "types.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_0004FD94.h"
#include "DllBattle/sub_DllBattle_0004F9EC.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

extern "C" void sub_DllBattle_0004E870(void *a0, void *a1, s32 a2, s32 a3, s32 a4);
static __forceinline bool Is(void *a1, s32 a2) {
    if (!(sub_DllBattle_00058C4C(a1, a2)->m_c == 0x1A5)) return 0; return 1;
}
static __forceinline void Body(void *a0, void *a1, s32 a2, s32 *a3) {
    if (sub_DllBattle_00071668(2) == a2) {
        s32 v = 0;
        if (Is(a1, a2)) v = 1;
        if (v) {
            sub_DllBattle_0004E870(a0, a1, a2, sub_DllBattle_0004F9EC(sub_DllBattle_0004FD94(a1)), v);
            *a3 = v;
        }
    }
}
extern "C" void sub_DllBattle_000CD170(void *a0, void *a1, s32 a2, s32 *a3) {
    void * ptr = a0;  // needed for the match
    Body(ptr, a1, a2, a3);
}
