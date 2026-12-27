//! DllBag:0x00006464 sub_DllBag_00006464
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBag_000001D0(int, int, int, s32);
extern "C" int sub_DllBag_000001E8(int, int, int, int);
extern "C" int sub_DllBag_00000268(int, int, int, s32);
extern "C" int sub_DllBag_000002F8(int, int, int);
extern "C" undefined4 sub_DllBag_00000300(int, int);
extern "C" int sub_DllBag_00000308(int, int, int);
extern "C" int sub_DllBag_00000310(int, int);
extern "C" int sub_DllBag_00000358(int, int, int, int, int);
extern "C" int sub_DllBag_000005D8(...);
extern "C" int sub_DllBag_000005E0(int, int, int);
extern "C" void sub_DllBag_0000A04C(int param_1,int param_2);
extern "C" undefined4 sub_DllBag_0000C824(int param_1,undefined4 param_2);

extern "C" undefined4 sub_DllBag_00006464(int param_1,undefined4 param_2) {
    int iVar1;
    int *piVar2;
    undefined4 uVar3;
    int *piVar4;
    s32 h2 = param_1 + 8;
    piVar2 = (int *)(h2);
    piVar4 = *(int **)(param_1 + 0x58);
    iVar1 = sub_DllBag_000005D8(*(int *)(h2) + 4);
    bool kHeld1 = true;
    if (iVar1 == 0) {
        {
            int k3 = 0;
            sub_DllBag_00000358(0x1a,param_2,*(undefined4 *)(*piVar2 + 0x2c),k3,0);
        }
        {
            int k4 = 0x60073;
            sub_DllBag_00000268(k4,0,0xffffffff, 0);
        }
        sub_DllBag_0000C824(param_1,param_2);
        *(short *)(*piVar2 + 0x40) = (short)param_2;
        undefined2 const &c0 = 0;
        *(undefined2 *)(*piVar2 + 0x42) = c0;
        iVar1 = *piVar4;
        s32 h1 = iVar1 + 8;
        uVar3 = *(undefined4 *)(*piVar2 + 0x28);
        bool kHeld1_in_2 = kHeld1;
        const int &k1 = kHeld1_in_2;
        undefined1 const &c1 = kHeld1;
        *(undefined1 *)(iVar1 + 0x14) = c1;
        sub_DllBag_000002F8(*(undefined4 *)(h1),k1,0);
        sub_DllBag_000005E0(*(undefined4 *)(iVar1 + 8),0,uVar3);
        sub_DllBag_000001D0(*(undefined4 *)(iVar1 + 8),kHeld1,param_2, 1);
        const int &k2E = 0x2e;
        uVar3 = sub_DllBag_00000300(*(undefined4 *)(iVar1 + 8),kHeld1);
        sub_DllBag_00000308(*(undefined4 *)(iVar1 + 8),uVar3,k2E);
        sub_DllBag_00000310(*(undefined4 *)(iVar1 + 8),uVar3);
        sub_DllBag_0000A04C(iVar1,kHeld1);
        uVar3 = 0x4c;
    } else {
        iVar1 = *piVar4;
        uVar3 = *(undefined4 *)(*piVar2 + 0x28);
        undefined1 const &c2 = kHeld1;
        undefined1 * h3 = (undefined1 *)(iVar1 + 0x14);
        *h3 = c2;
        bool kHeld1_in = kHeld1;
        {
            int k0 = kHeld1_in;
            int k2 = 0;
            sub_DllBag_000002F8(*(undefined4 *)(iVar1 + 8),k0,k2);
        }
        sub_DllBag_000005E0(*(undefined4 *)(iVar1 + 8),0,uVar3);
        const int &k2B = 0x2b;
        {
            undefined4 rc = sub_DllBag_00000300(*(undefined4 *)(iVar1 + 8),kHeld1_in);
            uVar3 = rc;
        }
        sub_DllBag_00000308(*(undefined4 *)(iVar1 + 8),uVar3,k2B);
        sub_DllBag_00000310(*(undefined4 *)(iVar1 + 8),uVar3);
        sub_DllBag_0000A04C(iVar1,kHeld1_in);
        uVar3 = 0x10;
    }
    int *piVar4_s = piVar4;
    sub_DllBag_000001E8(*(undefined4 *)(*piVar4_s + 8),2,3,0);
    *(undefined4 *)(param_1 + 0x44) = uVar3;
    bool const &c3 = true;
    s32 h0 = *(int *)(param_1 + 0x58) + 0x2c;
    *(bool *)(h0) = c3;
    int kHeld4 = 4;
    return (u8)kHeld4;
}
