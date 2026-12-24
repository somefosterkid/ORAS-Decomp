//! DllBattle:0x0004F204 sub_DllBattle_0004F204
#include "types.h"
#include "Unk_DllBattle_0004FA00.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/sub_DllBattle_00000838.h"
#include "DllBattle/sub_DllBattle_000504E4.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_000A7498.h"
typedef Unk_DllBattle_0004FA00_Out Out;
extern "C" s32 sub_DllBattle_0004FA00(Unk_DllBattle_PokeParam *, int, u8, Out *);
extern "C" void sub_DllBattle_0004F204(void *a0, u32 a1, u32 a2, s32 a3) {
    if (sub_DllBattle_00071668(2) == a1) {
        Out out;
        Unk_DllBattle_PokeParam *found = sub_DllBattle_00058C4C(a0, a1);
        Out *po = &out;
        Unk_DllBattle_PokeParam *mon = found;
        u8 type = found->GetM19();
        u8 i = 0;
        for (;;) {
            if (!sub_DllBattle_0004FA00(mon, 0, i++, po)) {
                sub_DllBattle_0006B618(0x23, 0x1F);
                return;
            }
            if (!sub_DllBattle_000504E4(type, po->m_05) && (a3 == 0 || sub_DllBattle_00000838(po->m_00) == a3)) {
                return;
            }
        }
    }
}
