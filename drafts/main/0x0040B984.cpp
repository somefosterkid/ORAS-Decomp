//@flags: fpreg
//! 0x0040B984 sub_main_0040B984
#include "types.h"
#include "Unk_Bits18.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0040B930(int, int);
extern "C" int sub_main_0040BE94(int, Unk_Bits18 *);
extern "C" int sub_main_0040BF84(int, Unk_Bits18 *, int, undefined4 *, int, undefined4 *, int, int);
extern "C" void sub_main_0040C82C(int *, undefined4 *, int);
extern "C" uint sub_main_0040FC60(int, int, int, int);
extern "C" int sub_main_00410BCC(byte *, int);
extern "C" void sub_main_00410BE8(Unk_Bits18 *, undefined4 * *);
extern "C" int sub_main_00410C28(byte *, int);
extern "C" int sub_main_00410C40(byte *, int);
extern "C" void sub_main_00410C58(Unk_Bits18 *, int);
extern "C" void sub_main_00410C78(Unk_Bits18 *);
extern "C" int sub_main_00412EF4(int);
extern "C" int sub_main_0041637C(int, int, int, int, int);
extern "C" int *sub_main_004E5624(int, Unk_Bits18 *);
extern "C" void sub_main_004E56B0(int, int, Unk_Bits18 *);
extern "C" uint sub_main_004E5C38(undefined4 *);
extern "C" uint sub_main_004E5EE8(byte *);
extern "C" int *sub_main_004E5FAC(byte *, int);
extern "C" undefined4 *sub_main_004E6A90(int);
//! 0x0040B984 sub_main_0040B984
static __forceinline void Step1(Unk_Bits18 *param_10, Unk_Bits18 &UStack_48, Unk_Bits18 UStack_44) {
    if (param_10 != (Unk_Bits18 *)0x0) {
            *param_10 = UStack_48;
            Unk_Bits18 UStack_44_t92 = UStack_44;
            param_10[1] = UStack_44_t92;
        }
}
extern "C" int sub_main_0040B984(int param_1,uint param_2,uint param_3,int param_4,int param_5, uint param_6_lo,uint param_6_hi,undefined4 *param_7,int param_8,int param_9, Unk_Bits18 *param_10) {
    uint uVar1;
    int iVar2;
    int *piVar3;
    undefined4 uVar4;
    int iVar5;
    Unk_Bits18 *self;
    undefined4 *puStack_54;
    int iStack_34;
    uint uStack_30;
    uint uStack_2c;
    int iStack_28;
    undefined4 *param_7_t30;
  int param_4_l = param_4;
    int k16 = 8;
    int k15 = k16;
    undefined8 param_6_c = ((undefined8)param_6_hi << 32) | param_6_lo;
    Unk_Bits18 UStack_48;
    iStack_34 = param_1;
    uStack_30 = param_2;
    uStack_2c = param_3;
    iStack_28 = param_4_l;
    sub_main_00410C78(&UStack_48);
    iVar5 = param_1 + param_2 * 0x48;
    if ((uVar1 = sub_main_004E5EE8((byte *)(iVar5 + 8))) == 0) {
        return 1;
    }
    uVar1 = sub_main_004E5EE8((byte *)(iVar5 + 8));
    if ((uVar1 != 0) && (*(char *)(param_1 + param_2 + 6) != '\0')) {
        return -1;
    }
    iVar2 = sub_main_00412EF4(param_2);
    if (iVar2 != 0) {
        return 0xd;
    }
    if (!(param_9 == 0)) {
        self = &UStack_48;
        int k55 = k16;
        int param_9_t20 = param_9;
        uVar1 = sub_main_0040FC60(iVar5 + k55,param_2,param_3,param_9_t20);
        if ((int)uVar1 < 0) {
            return 3;
        }
        piVar3 = (int *)sub_main_004E5FAC((byte *)(iVar5 + k15),uVar1);
        int *piVar3_t20 = piVar3;
        iVar5 = (**(code **)(*piVar3_t20 + 4))(piVar3_t20);
        param_7_t30 = param_7;
        uVar4 = param_7_t30[1];
        *(undefined4 *)(iVar5 + 0x1c) = *param_7;
        *(undefined4 *)(iVar5 + 0x20) = uVar4;
        iVar5 = (**(code **)(*piVar3 + 4))(piVar3);
        *(int *)(iVar5 + 0x40) = param_5;
        sub_main_0040C82C(piVar3,param_7,param_3);
        sub_main_00410C40((byte *)self,uVar1);
        (**(code **)(*piVar3 + 4))(piVar3);
        puStack_54 = (undefined4 *)sub_main_004E6A90(param_1);
        sub_main_00410BE8(self,&puStack_54);
        sub_main_00410C28((byte *)self,param_2);
        sub_main_00410BCC((byte *)self,param_3);
        uVar1 = sub_main_004E5C38(param_7);
        sub_main_00410C58(self,uVar1);
        iVar5 = 0;
    } else {
        iVar5 = sub_main_0040BF84(param_1,&UStack_48,param_2,param_7,param_3,param_7,param_5,0);
        if (iVar5 != 0) {
            return iVar5;
        }
        iVar5 = 0;
    }
    sub_main_004E56B0(param_1,param_1 + 0x98,&UStack_48);
    if (!(!((param_8 == 0) || (iVar5 = sub_main_0040B930(param_1,param_2), iVar5 == 0)))) {
        Unk_Bits18 UStack_44;
        if (iStack_28 != 0 && param_5 != 0) {
            piVar3 = (int *)sub_main_004E5624(param_1,&UStack_48);
            uVar4 = (**(code **)(*piVar3 + 4))(piVar3);
            puStack_54 = (undefined4 *)((ulonglong)param_6_c >> 0x20);
            undefined4 uVar4_t27 = uVar4;
            undefined4 a_5 = uVar4_t27;
            int iStack_28_t20 = param_4_l;
            iVar5 = sub_main_0041637C(param_2,a_5,iStack_28_t20,param_5,(int)param_6_c);
            if (0 != iVar5) {
                sub_main_0040BE94(param_1,&UStack_48);
                return iVar5;
            }
        }
        Step1(param_10, UStack_48, UStack_44);
        return iVar5;
    }
    sub_main_0040BE94(param_1,&UStack_48);
    return iVar5;
}

