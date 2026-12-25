//@flags: fpreg
//! DllHeading:0x000048C4 sub_DllHeading_000048C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllHeading_000001D8(...);
extern "C" int sub_DllHeading_00000278(...);
extern "C" int sub_DllHeading_00000288(...);
extern "C" int sub_DllHeading_00000438(...);
extern "C" int sub_DllHeading_00000520(...);
static inline int ihget_Heading_000048C4_0_c(u8 * p) { return *(int *)(p + 0xc); }
static inline int ihget_Heading_000048C4_1_c(int p) { return *(int *)(p + 0x10); }
static inline char ihget_Heading_000048C4_2_c(int p) { return *(char *)(p + 0x56); }
static inline undefined4 ihget_Heading_000048C4_3_c(u8 * p) { return *(undefined4 *)(p + 0x10); }
static inline undefined1 ihget_Heading_000048C4_4_c(u8 * p) { return *(undefined1 *)(p + 0x28); }
//! DllHeading:0x000048C4 sub_DllHeading_000048C4
extern "C" void sub_DllHeading_000048C4(u8 *param_1,int param_2)
{
    char cVar1;
    s32 iVar3;
    int iVar4;
    iVar3 = *(int *)(ihget_Heading_000048C4_0_c(param_1) + 0x4c);
    iVar4 = ihget_Heading_000048C4_1_c(iVar3);
    cVar1 = ihget_Heading_000048C4_2_c(iVar3);
    if (iVar4 < 3) {
        return;
    }
    sub_DllHeading_00000288(param_1 + 4,ihget_Heading_000048C4_3_c(param_1),9);
    sub_DllHeading_00000278 (param_1 + 4,ihget_Heading_000048C4_3_c(param_1),ihget_Heading_000048C4_4_c(param_1));
    *(undefined4 *)(param_1 + 0x18) = 0;
    sub_DllHeading_00000288(param_1 + 4,ihget_Heading_000048C4_3_c(param_1),9);
    u8 *q = *(u8 **)(param_1 + 0xc);
    int a_44 = *(int *)(q + 0x44);
    sub_DllHeading_00000438 (param_1 + 4,ihget_Heading_000048C4_3_c(param_1), a_44, *(int *)(ihget_Heading_000048C4_0_c(param_1) + 0x48),7,0x13,iVar4,3,0,1,1);
    undefined1 uVar2;
    switch (param_2) {
        case 0:
        *(undefined1 *)(param_1 + 0x28) = 0;
        break;
        case 1:
        *(undefined1 *)(param_1 + 0x28) = 1;
        break;
        case 2:
        uVar2 = 2;
        *(undefined1 *)(param_1 + 0x28) = uVar2;
        break;
        case 3:
        *(undefined1 *)(param_1 + 0x28) = 3;
        break;
        case 4:
        uVar2 = 4;
        *(undefined1 *)(param_1 + 0x28) = uVar2;
        break;
    }
    sub_DllHeading_000001D8 (param_1 + 4,ihget_Heading_000048C4_3_c(param_1),ihget_Heading_000048C4_4_c(param_1),0,1);
    if (param_2 == 0) {
        if (cVar1 != '\0') {
            sub_DllHeading_00000288(param_1 + 4,ihget_Heading_000048C4_3_c(param_1),0x2f);
            sub_DllHeading_00000520(param_1 + 4,ihget_Heading_000048C4_3_c(param_1),0x2f,param_1 + 0x1c);
            sub_DllHeading_000001D8(param_1 + 4,ihget_Heading_000048C4_3_c(param_1),0xd,0,1);
            return;
        }
        sub_DllHeading_00000288(param_1 + 4,ihget_Heading_000048C4_3_c(param_1),0x2c);
        sub_DllHeading_00000520(param_1 + 4,ihget_Heading_000048C4_3_c(param_1),0x2c,param_1 + 0x1c);
        sub_DllHeading_000001D8(param_1 + 4,ihget_Heading_000048C4_3_c(param_1),0xc,0,1);
        return;
    }
    if (cVar1 != '\0') {
        sub_DllHeading_00000288(param_1 + 4,ihget_Heading_000048C4_3_c(param_1),0x25);
        sub_DllHeading_00000520(param_1 + 4,ihget_Heading_000048C4_3_c(param_1),0x25,param_1 + 0x1c);
        sub_DllHeading_000001D8(param_1 + 4,ihget_Heading_000048C4_3_c(param_1),0xb,0,1);
        return;
    }
    sub_DllHeading_00000288(param_1 + 4,ihget_Heading_000048C4_3_c(param_1),10);
    sub_DllHeading_00000520(param_1 + 4,ihget_Heading_000048C4_3_c(param_1),10,param_1 + 0x1c);
    sub_DllHeading_000001D8(param_1 + 4,ihget_Heading_000048C4_3_c(param_1),5,0,1);
    return;
}

