//@flags: fpreg
//! DllColosseum:0x000030A0 sub_DllColosseum_000030A0
#include "types.h"
#include "DllColosseum/Unk_DllColosseum_vtable_000069C4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllColosseum_000002D0(...);
extern "C" int sub_DllColosseum_000002D8(Unk_DllColosseum_vtable_000069C4 *, int);
extern "C" int sub_DllColosseum_000002F8(...);
extern "C" undefined4 sub_DllColosseum_000003D8(Unk_DllColosseum_vtable_000069C4 *);
extern "C" int sub_DllColosseum_000003E0(...);
extern "C" int sub_DllColosseum_000003E8(...);
extern "C" int sub_DllColosseum_000003F0(...);

// per-mode tables, each reached through its own literal-pool base
extern u32 *data_DllColosseum_85E0[];   // pointer to 7-word records
extern u32 data_DllColosseum_638C[];    // record count
extern u32 *data_DllColosseum_8600[];   // pointer to 2-word records

extern "C" void sub_DllColosseum_000030A0(Unk_DllColosseum_vtable_000069C4 *param_1,int param_2)
{
    undefined4 uVar1;
    undefined4 uVar3;
    
    
    
    u32 uVar4;
    
    if ((param_2 == 4 || param_2 == 5) || (param_2 == 6)) {
        uVar1 = 3;
    } else {
        uVar1 = 2;
    }
    param_1->m_a0 = (byte)param_2;
    u32 * iVar6 = data_DllColosseum_85E0[param_2];
    u32 uVar7 = data_DllColosseum_638C[param_2];
    uVar3 = 0;
    if (iVar6 != 0) {
        uVar1 = sub_DllColosseum_000003D8(param_1);
        Unk_DllColosseum_vtable_000069C4* a_11 = param_1;
        sub_DllColosseum_000003E0(a_11,param_1->m_78,uVar1,iVar6,uVar7);
        u32 * iVar8 = data_DllColosseum_8600[param_2];
        u32 * iVar8_in = iVar8;
        for (uVar4 = 0; uVar4 < uVar7; uVar4++) {
            sub_DllColosseum_000003E8(param_1->m_10,iVar6[uVar4 * 7],(iVar8_in + uVar4 * 2)[0]);
            u32 iVar2 = (iVar8_in + uVar4 * 2)[1];
            if (iVar2 != 0) {
                sub_DllColosseum_000003F0(param_1->m_10, iVar6[uVar4 * 7], iVar2, 0);
            }
        }
        uVar3 = 1;
        sub_DllColosseum_000002F8(param_1->m_10);
    } else {
        sub_DllColosseum_000002D0(param_1->m_10,uVar1);
    }
    sub_DllColosseum_000002D8(param_1,uVar3);
    return;
}
