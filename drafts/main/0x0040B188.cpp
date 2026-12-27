//@flags: fpreg
//! 0x0040B188 sub_main_0040B188
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"
#include "main/Unk_sub_00416DC8_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0015EBE0(void* p, Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_0040F030(Unk_DllField_vtable_00107604 *);
extern "C" int sub_main_00416DC8(Unk_sub_00416DC8_Arg0 *);
//! 0x0040B188 sub_main_0040B188
extern "C" undefined4 sub_main_0040B188(int *param_1,Unk_main_vtable_005DAE24 *param_2,Unk_main_vtable_005D66D0 *param_3, int param_4,u8 *param_5)
{
    int param_4_l = param_4;
    int *param_1_c = param_1;
    undefined4 *puVar1;
    Unk_main_vtable_005D66D0 * param_3_l = param_3;
    int iVar2;
    Unk_DllField_vtable_00107604 *pUVar3;
    int iVar4;
    *param_1_c = (int)param_2;
    param_1_c[1] = (int)param_3_l;
    u8 * h1 = param_5;
    int h3 = param_4_l;
    if (param_2 != (Unk_main_vtable_005DAE24 *)0x0) {
        u8 * h2 = h1;
        if (param_3_l < (Unk_main_vtable_005D66D0 *)(h2 + h3 * 0x98 + 0x18U)) {
            return 0;
        }
        sub_main_0015EBE0(param_2,param_3_l);
        puVar1 = (undefined4 *)*param_1_c;
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1[4] = 0;
        puVar1[5] = 0;
        puVar1[1] = 0x315f3030;
        *puVar1 = 0x514a5531;
        h1 = param_5 + 0x18;
        {
            u16 param_4_c_t12 = h3;
            *(short *)(puVar1 + 3) = (short)param_4_c_t12;
        }
        iVar4 = 0;
        *(short *)((int)puVar1 + 0x16) = (short)h1;
        if (0 < h3) {
            do {
                int k50 = 0x16;
                pUVar3 = (Unk_DllField_vtable_00107604 *) (*param_1_c + (uint)*(ushort *)(*param_1_c + 0x16) + iVar4 * 0x98);
                sub_main_0040F030(pUVar3);
                iVar2 = 0;
                do {
                    sub_main_00416DC8((Unk_sub_00416DC8_Arg0 *)(((u8 *)&pUVar3->m_4) + iVar2 * 0x12 + 0x4c));
                    u32 h4 = iVar2 + 1;
                    iVar2 = h4;
                } while (iVar2 < 4);
                iVar4 = iVar4 + 1;
            } while (iVar4 < h3);
        }
    }
    return 1;
}

