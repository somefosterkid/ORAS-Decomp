//@flags: fpreg
//! 0x003AEED4 sub_main_003AEED4
#include "types.h"
struct Mtx34;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001452B4(Mtx34 *dst, const Mtx34 *src);
extern "C" const Mtx34 *sub_main_0017A428(void);
extern "C" void sub_main_003A8544(...);
extern "C" void sub_main_004CFFF4(...);
extern "C" void sub_main_003AEED4(u8 *param_1,u8 *param_2,int param_3)
{
    const Mtx34 *uVar1;
    undefined4 *puVar2;
    undefined4 *puVar3;
    bool iVar4;
    undefined4 uVar5;
    undefined4 uVar6;
    float twinVec[2];
    Mtx34 * h4 = (Mtx34 *)param_2;
    float fStack_18;
    uVar1 = sub_main_0017A428();
    sub_main_001452B4(h4,uVar1);
    puVar2 = *(undefined4 **)(param_2 + 0xac);
    u8 * h0 = param_2 + 0x1c;
    undefined4 * h3 = (undefined4 *)(param_2 + 0x2c);
    *(undefined4 *)(param_2 + 0xc) = *puVar2;
    *(undefined4 *)(h0) = puVar2[1];
    *h3 = puVar2[2];
    undefined4 * h1 = (undefined4 *)(param_2 + 0xbc);
    sub_main_003A8544(param_2,*h1);
    puVar2 = (undefined4 *)((uint)*(ushort *)(param_1 + 0x4c) + param_2);
    iVar4 = 1;
    if (1 < param_3) {
        do {
            puVar3 = (undefined4 *)puVar2[0x2d];
            uVar1 = ((const Mtx34 * *)puVar3)[1];
            uVar5 = puVar3[2];
            uVar6 = puVar3[3];
            *puVar2 = *puVar3;
            ((const Mtx34 * *)puVar2)[1] = uVar1;
            puVar2[2] = uVar5;
            puVar2[3] = uVar6;
            uVar1 = ((const Mtx34 * *)puVar3)[5];
            uVar5 = puVar3[6];
            uVar6 = puVar3[7];
            puVar2[4] = puVar3[4];
            ((const Mtx34 * *)puVar2)[5] = uVar1;
            puVar2[6] = uVar5;
            puVar2[7] = uVar6;
            uVar1 = ((const Mtx34 * *)puVar3)[9];
            uVar5 = puVar3[10];
            uVar6 = puVar3[0xb];
            puVar2[8] = puVar3[8];
            ((const Mtx34 * *)puVar2)[9] = uVar1;
            puVar2[10] = uVar5;
            puVar2[0xb] = uVar6;
            sub_main_004CFFF4(puVar2,&twinVec[0],puVar2[0x2b]);
            float h2 = twinVec[0];
            f32 *pf = (f32 *)puVar2;
            pf[3] = pf[3] + h2;
            pf[7] = pf[7] + twinVec[1];
            pf[0xb] = pf[0xb] + fStack_18;
            sub_main_003A8544(puVar2,puVar2[0x2f]);
            iVar4 = iVar4 + 1;
            puVar2 = (undefined4 *)((int)puVar2 + (uint)*(ushort *)(param_1 + 0x4c));
        } while (iVar4 < param_3);
    }
    return;
}
