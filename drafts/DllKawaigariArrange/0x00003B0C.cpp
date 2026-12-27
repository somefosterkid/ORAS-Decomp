//@flags: fpreg
//! DllKawaigariArrange:0x00003B0C sub_DllKawaigariArrange_00003B0C
#include "types.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_flow_00003A74_A0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllKawaigariArrange_000001B8(...);
extern "C" int sub_DllKawaigariArrange_00000250(int, int);
extern "C" undefined4 sub_DllKawaigariArrange_00000300(int, s32);
extern "C" undefined4 sub_DllKawaigariArrange_00000320(int, int);
extern "C" int sub_DllKawaigariArrange_00000480(int, int, int, int, int);
extern "C" int sub_DllKawaigariArrange_00000488(int, int, int, int);
extern "C" int sub_DllKawaigariArrange_000049A4(int, int);
//! DllKawaigariArrange:0x00003B0C sub_DllKawaigariArrange_00003B0C
extern "C" void sub_DllKawaigariArrange_00003B0C(Unk_DllKawaigariArrange_flow_00003A74_A0 *param_1,undefined4 param_2,int param_3,undefined4 param_4)
{
    int iVar1;
    uint uVar5;
    int iVar2;
    iVar1 = sub_DllKawaigariArrange_000049A4((*(undefined4 *)&param_1->m_2c),param_4);
    uVar5 = param_3 * 0xf;
    for (uint uVar4 = 0; uVar4 < 0xf; uVar4 = uVar4 + 1, uVar5 = uVar5 + 1) {
        Unk_DllKawaigariArrange_flow_00003A74_A0 *param_1_in1 = param_1;
        sub_DllKawaigariArrange_000001B8((*(undefined4 *)&param_1_in1->m_4),0,((undefined4 *)(iVar1 + uVar4 * 8))[1], 0);
        undefined4 *puVar6_in1 = ((undefined4 *)(iVar1 + uVar4 * 8));
        Unk_DllKawaigariArrange_flow_00003A74_A0 *param_1_in1_in1 = param_1_in1;
        if (uVar5 >= 100 || !(iVar2 = sub_DllKawaigariArrange_00000250(param_2,uVar5), iVar2 != 0)) {
            sub_DllKawaigariArrange_000001B8((*(undefined4 *)&param_1_in1_in1->m_4),0,*puVar6_in1, 0);
        } else {
            int iVar2_c = iVar2;
            undefined4 uVar7 = *puVar6_in1;
            undefined4 uVar3 = sub_DllKawaigariArrange_00000300((*(undefined4 *)&param_1_in1_in1->m_4), 0);
            iVar2_c = iVar2;
            uVar3 = sub_DllKawaigariArrange_00000320(uVar3,uVar7);
            undefined4 uVar3_t12 = uVar3;
            sub_DllKawaigariArrange_00000480(param_1_in1_in1->m_124,iVar2_c + -1,uVar3_t12,0,0);
            sub_DllKawaigariArrange_000001B8((*(undefined4 *)&param_1_in1_in1->m_4),0,*puVar6_in1,1);
            sub_DllKawaigariArrange_00000488((*(undefined4 *)&param_1_in1_in1->m_4),0,*puVar6_in1,0xff);
        }
    }
}

