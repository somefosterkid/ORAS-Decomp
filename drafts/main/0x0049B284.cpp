//! 0x0049B284 sub_main_0049B284
// fuzzy twin of 0x004A2018 sub_main_004A2018 (tools/g6/fuzzytwin.py, similarity 1.000)
//@flags: fpreg
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0049A2FC(...);
extern "C" undefined2 sub_main_0049B284(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined2 param_5,undefined8 param_6,undefined4 param_7,undefined2 param_8, undefined4 param_9,undefined8 param_10,undefined2 param_11,undefined8 param_12 ,undefined4 param_13,undefined1 *param_14,undefined4 param_15, undefined1 *param_16,undefined2 param_17,undefined2 param_18)
{
    undefined4 param_1_l = param_1;
    undefined4 param_2_l = param_2;
    undefined4 param_3_l = param_3;
    undefined4 param_4_l = param_4;
    undefined2 param_5_l = param_5;
    undefined8 param_6_l = param_6;
    undefined4 param_7_l = param_7;
    undefined2 param_8_l = param_8;
    undefined4 param_9_l = param_9;
    undefined8 param_10_l = param_10;
    {
        undefined2 param_11_l = param_11;
        undefined8 param_12_l = param_12;
        undefined4 param_13_l = param_13;
        undefined1 * param_14_l = param_14;
        undefined4 param_15_l = param_15;
        undefined1 * param_16_l = param_16;
        undefined2 param_17_l = param_17;
        undefined2 param_18_l = param_18;
        undefined4 param_13_c = param_13_l;
        undefined8 param_6_c = param_6_l;
        undefined4 param_7_c = param_7_l;
        undefined8 param_12_c52 = param_12_l;
        undefined4 param_2_c = param_2_l;
        undefined4 *puVar1;
        undefined4 a_85 = param_3_l;
        undefined4 param_9_c = param_9_l;
        undefined4 a_21 = param_4_l;
        undefined4 a_37 = param_1_l;
        undefined4 a_23 = param_2_c;
        puVar1 = (undefined4 *)sub_main_0049A2FC(a_37, a_23, a_85, a_21);
        if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = 4;
            puVar1[1] = param_2_l;
            puVar1[2] = param_3_l;
            puVar1[3] = param_4_l;
            *(undefined2 *)(puVar1 + 4) = param_5_l;
            puVar1[5] = (int)param_6_l;
            puVar1[6] = (int)((ulonglong)param_6_l >> 0x20);
            puVar1[7] = param_7_l;
            *(undefined2 *)(puVar1 + 8) = param_8_l;
            puVar1[9] = param_9_c;
            puVar1[10] = (int)param_10_l;
            puVar1[0xb] = (int)((ulonglong)param_10_l >> 0x20);
            *(undefined2 *)(0xc + puVar1) = param_11_l;
            puVar1[0xd] = (int)param_12_c52;
            puVar1[0xe] = (int)((ulonglong)param_12_c52 >> 0x20);
            puVar1[0xf] = param_13_c;
            *(undefined1 *)(puVar1 + 0x10) = *param_14_l;
            *(undefined1 *)((int)puVar1 + 0x41) = param_14_l[1];
            *(undefined1 *)((int)puVar1 + 0x42) = param_14_l[2];
            *(undefined1 *)((int)puVar1 + 0x43) = param_14_l[3];
            puVar1[0x11] = param_15_l;
            *(undefined1 *)(puVar1 + 0x12) = *param_16_l;
            *(undefined1 *)((int)puVar1 + 0x49) = param_16_l[1];
            *(undefined1 *)((int)puVar1 + 0x4a) = param_16_l[2];
            *(undefined1 *)((int)puVar1 + 0x4b) = param_16_l[3];
            *(undefined2 *)(puVar1 + 0x13) = param_17_l;
            *(undefined2 *)((int)puVar1 + 0x4e) = param_18_l;
            puVar1[0x14] = 0;
            puVar1[0x15] = 0;
        }
    }
    return param_5;
    return param_5;
}