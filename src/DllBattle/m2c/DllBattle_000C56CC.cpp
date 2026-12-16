//! DllBattle:0x000C5D6C sub_DllBattle_000C5D6C
#include "types.h"
#include "proto/sub_DllBattle_0008226C.h"
#include "proto/sub_DllBattle_0006D63C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllBattle/Unk_DllBattle_PokeParam.h"


extern "C" void sub_DllBattle_000C5D6C(Unk_DllBattle_PokeParam *arg0) {
    if (sub_DllBattle_0008226C(arg0->m_19, 4) == 0) {
        sub_DllBattle_0006D63C(arg0);
    }
}
