//@flags: fpreg
//! 0x004942AC sub_main_004942AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" u8 *sub_main_0010018C(undefined4 *, undefined4, int, int);
extern "C" void sub_main_004936BC(u8 *, int, u8 *);
extern "C" void sub_main_00498E08(undefined4 *);
extern int data_005E17F0;
extern int *data_0062F818;
extern int data_00492574;
extern "C" u8 *sub_main_004942AC(undefined4 *param_1,undefined1 param_2)
{
    undefined1 param_2_c = param_2;
    
    
    
    undefined4 uStack_50 [16];
    *param_1 = ((int)&data_005E17F0);
    *(undefined1 *)(param_1 + 1) = param_2_c;
    *(undefined1 *)((int)param_1 + 5) = 1;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0xffffffff;
    
    param_1[6] = 2;
    param_1[7] = 0;
    param_1[8] = 0xffffffff;
    int iVar3 = *(((int *)&data_0062F818));
    if (iVar3 != 0) {
        *(int *)(iVar3 + 0x34) = *(int *)(iVar3 + 0x34) + 1;
    }
    *param_1 = ((int)&data_00492574);
    sub_main_00498E08(uStack_50);
    undefined4 uVar2 = ((undefined4)0xE3A01000);
    param_1[9] = uStack_50[0];
    param_1[10] = uStack_50[1];
    param_1[0xb] = uStack_50[2];
    param_1[0xc] = uStack_50[3];
    param_1[0xd] = uStack_50[4];
    param_1[0xe] = uStack_50[5];
    param_1[0xf] = uStack_50[6];
    param_1[0x10] = uStack_50[7];
    param_1[0x11] = uStack_50[8];
    param_1[0x12] = uStack_50[9];
    param_1[0x13] = uStack_50[10];
    param_1[0x14] = uStack_50[11];
    param_1[0x15] = uStack_50[12];
    param_1[0x16] = uStack_50[13];
    param_1[0x17] = uStack_50[14];
    param_1[0x18] = uStack_50[15];
    u8 *rec = sub_main_0010018C(param_1 + 0x1c,uVar2,0xac,0xd);
    u8 *base = rec - 0x70;
    *(s32 *)(rec + 0x8bc) = -1;
    u8 *rec_s = rec;
    *(s32 *)(rec_s - 0xc) = 0;
    *(s32 *)(rec_s + 0x8c0) = -1;
    *(s32 *)(rec_s - 8) = 0;
    *(s32 *)(rec_s - 4) = 0;
    u8 * base_c = base;
    sub_main_004936BC(base_c, 0xd, rec_s);
    *(s16 *)(base_c + 0x934) = -1;
    *(s16 *)(base_c + 0x936) = -1;
    *(s16 *)(base_c + 0x938) = -1;
    *(s16 *)(base_c + 0x93a) = -1;
    *(s32 *)(base_c + 0x93c) = 0;
    *(s32 *)(base_c + 0x940) = 0;
    *(s32 *)(base_c + 0x944) = 0;
    return base_c;
}
