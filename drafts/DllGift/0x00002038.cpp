//@flags: fpreg
//! DllGift:0x00002038 sub_DllGift_00002038
#include "types.h"
#include "DllGift/Unk_DllGiftVtable_0000AAD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGift_000001B0(void);
extern "C" int sub_DllGift_000001B8(void);
extern "C" int sub_DllGift_000002A8(void);
extern "C" int sub_DllGift_000002B0(void);
extern "C" int sub_DllGift_000002C0(int, int, int, int);
extern "C" int sub_DllGift_000002F8(int, int, int);
extern "C" int sub_DllGift_00000300(int, int, int, int);
extern "C" int sub_DllGift_00000308(int);
extern "C" int sub_DllGift_00000318(void);
extern "C" int sub_DllGift_00000340(void);
extern "C" int sub_DllGift_00000348(void);
extern "C" int sub_DllGift_00000350(int);
extern "C" void sub_DllGift_0000493C(int);
extern "C" void sub_DllGift_00004DB0(...);
extern "C" undefined1 sub_DllGift_00002038(int param_1)
{
    char cVar1;
    undefined1 uVar2;
    int iVar3;
    int iVar4;
    if (*(int *)(param_1 + 0xd0) == 0) {
        cVar1 = *(char *)(param_1 + 0xc9);
        if (cVar1 == '\x02') {
            if (*(char *)(param_1 + 0xcc) == '\0') {
                sub_DllGift_000002A8();
                iVar3 = sub_DllGift_000002B0();
                if (iVar3 == 0) {
                    *(undefined4 *)(param_1 + 0xd4) = 0x21;
                    *(undefined1 *)(param_1 + 0xd8) = 1;
                    return 0x16;
                }
            }
            if (*(Unk_DllGiftVtable_0000AAD8 **)(param_1 + 0x48) != (Unk_DllGiftVtable_0000AAD8 *)0x0) {
                sub_DllGift_00004DB0 (*(Unk_DllGiftVtable_0000AAD8 **)(param_1 + 0x48), *(byte *)(param_1 + 0xcc) + 1 & 0xff);
                iVar3 = *(int *)(param_1 + 0x48);
                if ((*(char *)(iVar3 + 0x11) == '\0') || (*(int *)(iVar3 + 0x14) < 0)) {
                    if (*(char *)(iVar3 + 0x10) == '\x04') {
                        sub_DllGift_000002C0(iVar3 + 0x22,9,0xa7b4,*(undefined4 *)(param_1 + 0x194));
                    }
                }
                else {
                    *(int *)(*(int *)(param_1 + 0x44) + 0x1d8) = param_1 + 0x1a0;
                    *(undefined1 *)(*(int *)(param_1 + 0x48) + 0x440) = 1;
                    *(undefined1 *)(param_1 + 0xc9) = 3;
                    sub_DllGift_00004DB0(*(Unk_DllGiftVtable_0000AAD8 **)(param_1 + 0x48),5);
                }
            }
        }
        else if (cVar1 == '\x01') {
            sub_DllGift_000001B0();
            sub_DllGift_00000340();
            sub_DllGift_000001B0();
            sub_DllGift_00000318();
            sub_DllGift_000001B0();
            sub_DllGift_00000348();
            iVar3 = sub_DllGift_00000308(1);
            if (iVar3 == 0) {
                sub_DllGift_00000350(1);
            }
            *(undefined1 *)(param_1 + 0x100) = 0;
            *(undefined1 *)(param_1 + 0x19a) = 0;
            *(undefined1 *)(param_1 + 0x188) = 0;
            *(undefined1 *)(param_1 + 0x189) = 0;
            *(undefined1 *)(param_1 + 0x19c) = 0;
        }
        else if (cVar1 == '\0' || cVar1 == '\b') {
            iVar3 = *(int *)(param_1 + 0x44);
            if (iVar3 != 0) {
                *(undefined2 *)(iVar3 + 0xce) = 0;
                *(undefined2 *)(iVar3 + 0xd0) = 0;
                sub_DllGift_0000493C(*(undefined4 *)(param_1 + 0x44));
            }
        }
        else if (cVar1 == '\n') {
            iVar4 = *(int *)(param_1 + 0x44);
            iVar3 = 10;
            if (iVar4 != 0) {
                iVar3 = *(int *)(iVar4 + 0xec);
            }
            if (iVar4 != 0 && iVar3 != 0) {
                sub_DllGift_000002F8(iVar3,0x10,0);
                sub_DllGift_000002F8(*(undefined4 *)(iVar4 + 0xec),0x11,0);
                sub_DllGift_000002F8(*(undefined4 *)(iVar4 + 0xec),1,0);
                sub_DllGift_00000300(iVar4,1,0x67,0xa7b0);
                sub_DllGift_00000300(iVar4,1,99,0xa7b0);
            }
        }
        else if (cVar1 == '\x15') {
            *(undefined1 *)(param_1 + 0xc9) = 0xd;
            *(undefined1 *)(param_1 + 0xcb) = 4;
            *(undefined1 *)(param_1 + 0x598) = 1;
            *(undefined1 *)(param_1 + 0x599) = 1;
            return 0x15;
        }
        sub_DllGift_000001B0();
        iVar3 = sub_DllGift_000001B8();
        if (iVar3 != 0) {
            *(undefined1 *)(param_1 + 0x141) = 0;
            return 0x11;
        }
        uVar2 = *(undefined1 *)(param_1 + 0xc9);
    }
    else if (*(int *)(param_1 + 0xd0) == 1) {
        if (*(char *)(param_1 + 0xca) == '\x01') {
            *(undefined1 *)(param_1 + 0x100) = 0;
            *(undefined1 *)(param_1 + 0x19a) = 0;
            *(undefined1 *)(param_1 + 0x188) = 0;
            *(undefined1 *)(param_1 + 0x189) = 0;
            *(undefined1 *)(param_1 + 0x19c) = 0;
        }
        *(undefined1 *)(param_1 + 0xf4) = 0;
        sub_DllGift_000001B0();
        iVar3 = sub_DllGift_000001B8();
        if (iVar3 != 0) {
            *(undefined1 *)(param_1 + 0x141) = 0;
            return 0x11;
        }
        uVar2 = *(undefined1 *)(param_1 + 0xca);
    }
    else {
        uVar2 = 0x15;
    }
    return uVar2;
}

