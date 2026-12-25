//! DllBattle:0x0008685C sub_DllBattle_0008685C
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

extern "C" s32 sub_DllBattle_00086870(u8, int);

extern "C" void sub_DllBattle_0008685C(Unk_DllBattle_PokeParam *arg0) {
    sub_DllBattle_00086870(arg0->GetM19(), 5);
}
