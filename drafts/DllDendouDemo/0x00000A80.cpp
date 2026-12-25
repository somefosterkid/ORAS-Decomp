//@flags: fpreg
//! DllDendouDemo:0x00000A80 sub_DllDendouDemo_00000A80
#include "types.h"
#include "DllDendouDemo/Unk_DllDendouDemo_this_00000A80.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int G6_fbits(float x) { return *(int *)&x; }
static inline unsigned G6_ubits(float x) { return *(unsigned *)&x; }
extern "C" float sub_DllDendouDemo_000001B8(int);
extern "C" int sub_DllDendouDemo_000001C0(int, int, int, int, int);
extern "C" int sub_DllDendouDemo_000001C8(int);
extern "C" int sub_DllDendouDemo_000001D0(int, float);
extern "C" float sub_DllDendouDemo_000001D8(int, int, int);
extern "C" int sub_DllDendouDemo_000001E0(int, int, int, int);
extern "C" int sub_DllDendouDemo_000001E8(int, int, int);
extern "C" int sub_DllDendouDemo_000001F0(int, int, int, s32);
extern "C" int sub_DllDendouDemo_000001F8(...);
extern "C" int sub_DllDendouDemo_00000200(int);
extern "C" int sub_DllDendouDemo_00000208(int, int, int, s32);
extern "C" void sub_DllDendouDemo_00001544(u8 *, f32);
extern "C" int sub_DllDendouDemo_00002248(...);
//! DllDendouDemo:0x00000A80 sub_DllDendouDemo_00000A80
extern "C" undefined4 sub_DllDendouDemo_00000A80(Unk_DllDendouDemo_this_00000A80 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
    int iVar1;
    undefined1 uVar2;
    s32 iVar3;
    int *piVar4;
    f32 fv;
    uint uVar6;
    piVar4 = *(int **)(((u8 *)param_1) + 0x28);
    uVar6 = (u32)sub_DllDendouDemo_000001B8(*(undefined4 *)(*piVar4 + 0x18));
    iVar1 = (*(int *)&param_1->m_24);
    if (iVar1 == 0) {
        iVar1 = G6_fbits(sub_DllDendouDemo_000001B8(*(undefined4 *)(*piVar4 + 0x18)));
        if (iVar1 == 0x442f0000) {
            int arg0_42 = *(undefined4 *)(*piVar4 + 4);
            {
                int k0 = 1;
                s32 val = 1;
                s32 val_2 = 1;
                sub_DllDendouDemo_000001C0(arg0_42,k0,2,val,val_2);
            }
            iVar1 = sub_DllDendouDemo_000001C8(param_1->m_10);
            if (iVar1 == 1) {
                iVar3 = *piVar4;
                iVar1 = 0;
                do {
                    sub_DllDendouDemo_000001C0(*(undefined4 *)(iVar3 + 4),1,iVar1 + 5,1,1);
                    iVar1 = iVar1 + 1;
                } while (iVar1 < 2);
                sub_DllDendouDemo_000001C0(*(undefined4 *)(iVar3 + 4),1,4,1,1);
            }
            sub_DllDendouDemo_000001D0 (*(int *)(*(int *)(*piVar4 + 0x58) + 0x10), *(float *)(*(int *)(*piVar4 + 0x58) + 0x24));
            {
                undefined4 *at_0 = (undefined4 *)(((u8 *)param_1) + 0x24);
                *at_0 = 1;
            }
        }
    } else {
        if (iVar1 == 1) {
            iVar1 = G6_fbits(sub_DllDendouDemo_000001D8(*(undefined4 *)(*piVar4 + 4),1,2));
            if (iVar1 == 0x42200000) {
                s32 val_3 = 0;
                sub_DllDendouDemo_000001E0(0x1000c2, 0, 0xffffffff, val_3);
            }
            iVar1 = sub_DllDendouDemo_000001E8(*(undefined4 *)(*piVar4 + 4),1,2);
            if (iVar1 != 0) {
                iVar1 = *piVar4;
                sub_DllDendouDemo_000001C0(*(undefined4 *)(iVar1 + 4),1,3,1,1);
                sub_DllDendouDemo_000001F0(*(undefined4 *)(iVar1 + 4),1,0x31, 1);
                param_1->m_24 = 2;
            }
        } else if (iVar1 != 2) {
            return 4;
        }
        iVar1 = *piVar4;
        if (uVar6 % 100 == 0) {
            if (*(char *)((int)piVar4 + 0x23) == '\x13') {
                uVar2 = 0x12;
            } else {
                uVar2 = 0x13;
            }
            *(undefined1 *)((int)piVar4 + 0x23) = uVar2;
            iVar1 = sub_DllDendouDemo_00002248(iVar1,uVar2,0xffffffe7,uVar6 * 0x51eb851f);
        }
        fv = (float)(u32)uVar6;
        if (uVar6 == 700) {
            iVar1 = piVar4[10];
        }
        if (uVar6 == 700 && iVar1 == 0) {
            piVar4[10] = 1;
        }
        sub_DllDendouDemo_00001544((u8 *)param_1, fv);
        if (piVar4[10] != 0) {
            iVar3 = piVar4[1];
            iVar1 = sub_DllDendouDemo_000001F8(*(undefined4 *)(iVar3 + 0xc), 0x10, 0);
            if ((iVar1 != 0) || (iVar1 = sub_DllDendouDemo_000001F8(*(undefined4 *)(iVar3 + 0xc),0x20,0), iVar1 != 0)) {
                param_1->m_1C = 5;
                const s32 &k = 0x78;
                const int &k2 = 2;
                  sub_DllDendouDemo_00000200(k);
                s32 ret = 2;
                  sub_DllDendouDemo_00000208(2, 0, 8, 0);
                param_1->m_20 = 1;
                return ret;
            }
        }
    }
    return 4;
}

