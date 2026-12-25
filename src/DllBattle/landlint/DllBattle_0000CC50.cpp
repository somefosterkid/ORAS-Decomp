//! DllBattle:0x0000CC50 sub_DllBattle_0000CC50
#include "types.h"
#include "DllBattle/sub_DllBattle_00076D1C.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/sub_DllBattle_000003E0.h"
#include "DllBattle/sub_DllBattle_00076E3C.h"
#include "DllBattle/sub_DllBattle_0000CC50.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_00000438(void);
#include "proto/sub_DllBattle_00000440.h"
extern "C" s32 sub_DllBattle_000762EC(Unk_DllBattle_this_0000CBE0 *, s32, void *);

#include "proto/sub_DllBattle_00076DB0.h"
extern "C" s32 sub_DllBattle_00077808(void);








//! DllBattle:0x0000CC50 sub_DllBattle_0000CC50
extern "C" s32 sub_DllBattle_0000CC50(Unk_DllBattle_this_0000CBE0 *arg0, Unk_DllBattle_PokeParam *arg1, void * arg2) {
    s32 temp_r0;
    s32 temp_r5;
    if (arg1->m_1c[27] & 7) {
        temp_r0 = sub_DllBattle_00077808();
        if (temp_r0 != 0) {
            if (!(sub_DllBattle_00000438() != 0)) {
                return (sub_DllBattle_000003E0(&arg0->m_68, 2) != 0) ? 0 : 1;
            }
            else {
                temp_r5 = sub_DllBattle_00000440(temp_r0);
                if ((sub_DllBattle_00076D1C(temp_r5, sub_DllBattle_00076DB0(arg2)) == 0) || (sub_DllBattle_000762EC(arg0, temp_r5, arg2) != 0)) {
                    if (sub_DllBattle_00076E3C(arg0, arg2, 8) != 0) {
                        return (sub_DllBattle_000003E0(&arg0->m_68, 3) >= 2U) ? 0 : 1;
                    }
                    return ((sub_DllBattle_00076E3C(arg0, arg2, 7) == 0) || (sub_DllBattle_000003E0(&arg0->m_68, 2) != 0)) ? 0 : 1;
                }
            }
        }
    }
    return 0;
}
