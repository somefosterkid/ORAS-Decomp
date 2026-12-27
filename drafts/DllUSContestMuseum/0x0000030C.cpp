//@flags: fpreg
//! DllUSContestMuseum:0x0000030C sub_DllUSContestMuseum_0000030C
#include "types.h"
#include "Unk_Words.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_DllUSContestMuseum_00001000[];
extern "C" int sub_DllUSContestMuseum_00000198(int, int, s32);
extern "C" int sub_DllUSContestMuseum_000001A0(...);
extern "C" int sub_DllUSContestMuseum_000001A8(undefined4 *, int);
extern "C" undefined4 sub_DllUSContestMuseum_000001B0(int);
extern "C" int sub_DllUSContestMuseum_000001B8(int, int);
extern "C" int *sub_DllUSContestMuseum_000001C0(void);
extern "C" int sub_DllUSContestMuseum_000001C8(...);
extern "C" int sub_DllUSContestMuseum_000001D0(...);
extern "C" void sub_DllUSContestMuseum_000001D8(u32 a, u32 b, u32 c);
//! DllUSContestMuseum:0x0000030C sub_DllUSContestMuseum_0000030C
extern "C" void sub_DllUSContestMuseum_0000030C(u8 *param_1)
{
    s32 iVar1;
    int iVar2;
    int *piVar3;
    uint uVar5;
    u8 *iVar6;
    undefined4 auStack_88[21];
    undefined4 uStack_40;
    undefined4 uStack_34[3];
    *(Unk_Words<15> *)auStack_88 = *(Unk_Words<15> *)data_DllUSContestMuseum_00001000;
    iVar1 = *(int *)(param_1 + 4);
    undefined4 h3 = *(undefined4 *)(iVar1 + 0x170);
    s32 iVar1_in = iVar1;
    auStack_88[17] = *(undefined4 *)(iVar1_in + 4);
    auStack_88[15] = *(undefined4 *)(iVar1 + 0x24);
    auStack_88[16] = *(undefined4 *)(iVar1 + 0x2c);
    iVar1 = sub_DllUSContestMuseum_00000198(h3,0x13, 0x13);
    u8 * param_1_in = param_1;
    uVar5 = 0;
    const int kHeld1 = 1;
    do {
        iVar6 = param_1_in + uVar5 * 4;
        u8 * h5 = iVar6;
        if (*(int *)(*(int *)(h5 + 0xc) + 0x18) != 0) {
            s32 h2 = 0x20;
            s32 h1 = 0x40;
            switch (iVar1) {
            case 0:
                s32 h8 = 0;
                sub_DllUSContestMuseum_000001D8(h8, 0, 0);
                return;
            }
            uStack_40 = 0;
            u32 h4 = *(int *)(h5 + 0xc);
            *(undefined4 *)(h4 + 0x14) = *(undefined4 *)(iVar1 + 0x2c);
            auStack_88[19] = 0;
            auStack_88[20] = 0;
            {
                int c32_0 = *(int *)(h5 + 0xc);
                sub_DllUSContestMuseum_000001A0 (&uStack_40,*(undefined4 *)(c32_0 + 4), *(undefined4 *)(*(int *)(h5 + 0xc) + 8));
            }
            sub_DllUSContestMuseum_000001A8(&uStack_40,auStack_88[17]);
            uStack_34[0] = sub_DllUSContestMuseum_000001B0(auStack_88[18]);
            ((undefined2 *)&uStack_34[1])[1] = h2;
            u8 * iVar6_in = h5;
            ((undefined1 *)&uStack_34[2])[1] = kHeld1;
            (*(undefined2 *)&uStack_34[1]) = h1;
            (*(undefined1 *)&uStack_34[2]) = 2;
            iVar2 = sub_DllUSContestMuseum_000001B8(0x44,auStack_88[17]);
            if (iVar2 == 0) {
                piVar3 = (int *)0x0;
            } else {
                piVar3 = (int *)sub_DllUSContestMuseum_000001C0();
            }
            *(int **)(*(int *)(iVar6_in + 0xc) + 0xc) = piVar3;
            (**(code **)(*piVar3 + 8))(piVar3,auStack_88[15],auStack_88[16]);
            piVar3 = *(int **)(*(int *)(iVar6_in + 0xc) + 0xc);
            (**(code **)(*piVar3 + 0x10))(piVar3,uStack_34);
            undefined4 uVar4 = sub_DllUSContestMuseum_000001C8 (*(undefined4 *)(*(int *)(iVar6_in + 0xc) + 0x14),auStack_88[uVar5]);
            undefined4 uVar4_c = uVar4;
            int * h6 = (int *)(iVar6_in + 0xc);
            s32 h0 = *h6 + 0x10;
            undefined4 a_32 = uVar4_c;
            *(undefined4 *)(h0) = uVar4_c;
            undefined4 h7 = *(undefined4 *)(*h6 + 0x14);
            sub_DllUSContestMuseum_000001D0 (h7,a_32,0, *(undefined4 *)(*h6 + 0xc));
        }
        uVar5 = uVar5 + 1;
    } while (uVar5 < 0xf);
}

