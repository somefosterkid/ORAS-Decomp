//! DllContestResult:0x00003088 sub_DllContestResult_00003088
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllContestResult_00000248(int, s32, int);
extern "C" undefined4 sub_DllContestResult_000003D8(...);
extern "C" undefined4 sub_DllContestResult_000003E0(int);
extern "C" int sub_DllContestResult_000003E8(int, int, int);
extern "C" undefined4 sub_DllContestResult_00000478(...);
extern "C" int sub_DllContestResult_00000480(int, int, int, s32, int, s32, s32, s32);
extern "C" int sub_DllContestResult_00000488(int, s32, int);
extern "C" int sub_DllContestResult_00000490(int, int, int);
extern "C" int sub_DllContestResult_00000498(int, int, int);

struct Q4 { u32 w[4]; };
struct ConTbl {
  u8 pad[0x2dc];
  Q4 a;
  Q4 b;
};
extern ConTbl data_00004004;

//! DllContestResult:0x00003088 sub_DllContestResult_00003088
extern "C" void sub_DllContestResult_00003088(u8 *param_1) {
    u8 *param_1_s2 = param_1;
    u8 *param_1_s = param_1;
    Q4 q1 = data_00004004.a;
    {
        Q4 q2;
        uint uVar2 = 0;
        int iVar5 = *(int *)(*(int *)(param_1_s + 0xc) + 0x1c);
        do {
            undefined4 uVar4;
            undefined4 uVar1;
            uVar4 = *(undefined4 *) (*(int *)(iVar5 + 0xcf8) + (uint)*(byte *)(iVar5 + uVar2 + 0xcf4) * 4 + 0x30);
            uVar1 = sub_DllContestResult_00000478(*(undefined4 *)(param_1 + 0x1c), q1.w[uVar2]);
            sub_DllContestResult_00000480(*(undefined4 *)(param_1 + 0xd0), uVar2, uVar4, 0, uVar1, 0, 0, 0);
            uVar2 = uVar2 + 1;
        } while (uVar2 < 4);
        q2 = data_00004004.b;
        uVar2 = 0;
        do {
            undefined4 uVar1;
            int iVar3 = *(int *)(param_1 + 0xcc);
            s32 h1 = 0;
            s32 h2 = *(int *)(iVar5 + 0xcf8) + (uint)*(byte *)(iVar5 + uVar2 + 0xcf4) * 4 + 0x30;
            uVar1 = *(undefined4 *) (h2);
            sub_DllContestResult_00000488(*(undefined4 *)(iVar3 + 0xc),0,uVar1);
            sub_DllContestResult_00000490(*(undefined4 *)(iVar3 + 0xc),1,uVar1);
            undefined4 uVar4;
            undefined4 * h3 = (undefined4 *)(iVar3 + 0x10);
            sub_DllContestResult_00000248(*(undefined4 *)(iVar3 + 8),h1,*h3);
            sub_DllContestResult_00000498 (*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 0x14), *(undefined4 *)(iVar3 + 0x10));
            s32 h0 = *(undefined4 *)(iVar3 + 0x14);
            uVar4 = h0;
            uVar1 = sub_DllContestResult_000003D8(*(undefined4 *)(param_1_s2 + 0x1c), q2.w[uVar2]);
            uVar4 = sub_DllContestResult_000003E0(uVar4);
            sub_DllContestResult_000003E8(uVar1,uVar4,0xffffffff);
            uVar2 = uVar2 + 1;
        } while (uVar2 < 4);
    }
    return;
}
