//! DllField:0x00013A4C sub_DllField_00013A4C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" undefined4 sub_DllField_00000228(...);
extern "C" int sub_DllField_00000498(...);
extern "C" int sub_DllField_00000510(...);
extern "C" int sub_DllField_00000518(...);
extern "C" int sub_DllField_000008A8(...);
extern "C" int sub_DllField_000008B0(...);
extern "C" int sub_DllField_000008B8(...);
extern "C" int sub_DllField_000008C0(...);
extern "C" uint sub_DllField_000008C8(...);
extern "C" void *sub_DllField_000008D0(...);
extern "C" int sub_DllField_000008D8(...);
extern "C" int sub_DllField_000008E0(...);
extern "C" int sub_DllField_000008E8(...);
//! DllField:0x00013A4C sub_DllField_00013A4C
static inline undefined4 ihget_llField_00013A4C_0_c(u8 * p) { return *(undefined4 *)(p + 0xc); }
static inline undefined4 ihget_llField_00013A4C_1_c(u8 * p) { return *(undefined4 *)(p + 0x28); }
static inline int ihget_llField_00013A4C_2_c(u8 * p) { return *(int *)(p + 0x20); }
static inline int ihget_llField_00013A4C_3_c(u8 * p) { return *(int *)(p + 4); }
static inline undefined4 ihget_llField_00013A4C_4_c(int p) { return *(undefined4 *)(p + 0x5c); }
static inline undefined4 ihget_llField_00013A4C_5_c(int p) { return *(undefined4 *)(p + 0x7c); }
static inline int ihget_llField_00013A4C_6_c(int p) { return *(int *)(p + 0x80); }
static inline sbyte ihget_llField_00013A4C_7_c(int p) { return *(sbyte *)(p + 0x95); }
extern "C" undefined4 sub_DllField_00013A4C(u8 *param_1)
{
    int iVar1;
    int iVar2;
    uint uVar3;
    undefined4 uVar4;
    undefined1 auStack_c0 [164];
    int kHeld2 = 2;
    s32 kept = 2;
    s32 kept_2 = 0;
    sub_DllField_000008A8(auStack_c0,ihget_llField_00013A4C_0_c(param_1));
    sub_DllField_000008B0 (auStack_c0,ihget_llField_00013A4C_1_c(param_1), (int)*(sbyte *)(ihget_llField_00013A4C_2_c(param_1) + 0x1d));
    uVar4 = *(undefined4 *)(ihget_llField_00013A4C_2_c(param_1) + 0x14);
    if ((iVar1 = sub_DllField_000008B8(uVar4,ihget_llField_00013A4C_0_c(param_1))) != 0) {
        iVar2 = sub_DllField_000008C0(uVar4,ihget_llField_00013A4C_0_c(param_1));
        uVar3 = sub_DllField_000008C8(auStack_c0,iVar2,0, 0);
        if (iVar2 != 0) {
            _ZdlPv(sub_DllField_000008D0(iVar2));
        }
        if ((uVar3 & 0xfffffdff) == 0) {
            sub_DllField_000008E8(auStack_c0);
            return 1;
        }
    }
    uVar3 = sub_DllField_000008C8(auStack_c0,*(undefined4 *)(ihget_llField_00013A4C_2_c(param_1) + 0x18),0, 0);
    if (!((uVar3 & 0xfffffdff) != 0)) {
        sub_DllField_000008E8(auStack_c0);
        return 1;
    } else {
        if (iVar1 != 0) {
            iVar1 = sub_DllField_000008C0(uVar4,ihget_llField_00013A4C_0_c(param_1));
            iVar2 = ihget_llField_00013A4C_3_c(param_1);
            int a_14 = iVar1;
            int iVar2_t93 = iVar2;
            sub_DllField_000008D8 (*(undefined4 *)(iVar2_t93 + 0x7c),a_14,*(undefined4 *)(*(int *)(iVar2_t93 + 0x80) + 4), (int)*(sbyte *)(iVar2_t93 + 0x95));
            sub_DllField_00000518(iVar2,1,0,0x68);
            *(s32 *)(iVar2 + 0x8c) = kHeld2;
            *(sbyte *)(iVar2 + 0x90) = 1;
            sub_DllField_00000510(ihget_llField_00013A4C_4_c(iVar2),1,2,1,1);
            sub_DllField_00000518(iVar2,1,0x32,0x15d);
            uVar4 = sub_DllField_00000228(iVar2);
            sub_DllField_00000498(uVar4, 1, 0x2c, 1);
            *(sbyte *)(iVar2 + 0x93) = 1;
            iVar2 = ihget_llField_00013A4C_3_c(param_1);
            undefined4 held1 = *(undefined4 *)(ihget_llField_00013A4C_2_c(param_1) + 0x18);
            sub_DllField_000008E0 (ihget_llField_00013A4C_5_c(iVar2),held1, *(undefined4 *)(ihget_llField_00013A4C_6_c(iVar2) + 4), *(undefined4 *)(ihget_llField_00013A4C_6_c(iVar2) + 8),kept_2,(int)ihget_llField_00013A4C_7_c(iVar2));
            iVar2 = ihget_llField_00013A4C_3_c(param_1);
            int a_53 = iVar1;
            sub_DllField_000008E0 (ihget_llField_00013A4C_5_c(iVar2),a_53,*(undefined4 *)(ihget_llField_00013A4C_6_c(iVar2) + 4), *(undefined4 *)(ihget_llField_00013A4C_6_c(iVar2) + 8),1,(int)ihget_llField_00013A4C_7_c(iVar2));
            if (iVar1 != 0) {
                _ZdlPv(sub_DllField_000008D0(iVar1));
            }
        } else {
            iVar1 = ihget_llField_00013A4C_3_c(param_1);
            int iVar1_t30 = iVar1;
            undefined4 held1 = *(undefined4 *)(ihget_llField_00013A4C_2_c(param_1) + 0x18);
            sub_DllField_000008D8 (*(undefined4 *)(iVar1_t30 + 0x7c),held1, *(undefined4 *)(*(int *)(iVar1_t30 + 0x80) + 4),(int)*(sbyte *)(iVar1_t30 + 0x95));
            sub_DllField_00000518(iVar1,1,0,0x68);
            *(s32 *)(iVar1 + 0x8c) = 2;
            *(sbyte *)(iVar1 + 0x90) = 1;
            sub_DllField_00000510(ihget_llField_00013A4C_4_c(iVar1),1,kept,1,1);
            sub_DllField_00000518(iVar1,1,0x32,0x15d);
            uVar4 = sub_DllField_00000228(iVar1);
            sub_DllField_00000498(uVar4, 1, 0x2c, 1);
            *(sbyte *)(iVar1 + 0x93) = 1;
            iVar1 = ihget_llField_00013A4C_3_c(param_1);
            sub_DllField_000008E0 (ihget_llField_00013A4C_5_c(iVar1),*(undefined4 *)(ihget_llField_00013A4C_2_c(param_1) + 0x18), *(undefined4 *)(ihget_llField_00013A4C_6_c(iVar1) + 4), *(undefined4 *)(ihget_llField_00013A4C_6_c(iVar1) + 8),0,(int)ihget_llField_00013A4C_7_c(iVar1));
        }
        sub_DllField_000008E8(auStack_c0);
        return 0;
    }
}
