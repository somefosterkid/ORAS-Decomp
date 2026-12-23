//! DllBattle:0x0003A2F8 sub_DllBattle_0003A2F8
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u32 sub_DllBattle_0003A2F8(Unk_DllBattle_vtable_000E57E0 *param_1)
{
    bool bVar1;
    u8 bVar2;
    int uVar3;
    int iVar4;
    bVar1 = param_1->vf81();
    if (!bVar1) {
        bVar2 = param_1->vf24();
        if (bVar2 == 0) {
            return 0;
        }
        if ((bVar2 == 1 || bVar2 == 2) || bVar2 == 3) {
            param_1->vf39(1);
            uVar3 = param_1->vf40(1);
            if (!((((uVar3 != 4 && uVar3 != 0x27) && (uVar3 != 0x29 && uVar3 != 0x2a)) && (uVar3 != 0x2c && uVar3 != 0x2d)) && (uVar3 != 0x28 && uVar3 != 0x2b))) {
                return 3;
            }
            uVar3 = param_1->vf33(0);
            bVar1 = param_1->vf69(uVar3);
            if (!bVar1) {
                uVar3 = param_1->vf33(0);
                bVar1 = param_1->vf68(uVar3);
                if (!bVar1) {
                    uVar3 = param_1->vf33(0);
                    iVar4 = param_1->vf64(uVar3);
                    if (iVar4 == -1) {
                        return 1;
                    }
                }
            }
            return 2;
        }
    }
    return 0;
}

