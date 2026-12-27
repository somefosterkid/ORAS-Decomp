//! DllBattle:0x000A6844 sub_DllBattle_000A6844
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00001568(...);
extern "C" int sub_DllBattle_000015A8(...);
extern int data_0000F474;
extern int data_4000F40C;
#include "DllBattle/Unk_DllBattle_000528BC.h"
static inline int ihget_lBattle_000A6844_0_c(int p) { return *(int *)(p + 0x838); }
static inline undefined2 ihget_lBattle_000A6844_1_c(int p) { return *(undefined2 *)(p + 0x84e); }
static inline undefined4 ihget_lBattle_000A6844_2_c(int p) { return *(undefined4 *)(p + 0x840); }
static inline undefined1 ihget_lBattle_000A6844_3_c(int p) { return *(undefined1 *)(p + 0x868); }
extern "C" void sub_DllBattle_000A6844(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)
{
    int iVar1;
    if (param_2 != 4) {
        iVar1 = data_0000F474 + param_2 * 0x38;
    } else {
        return;
    }
    if (ihget_lBattle_000A6844_0_c(iVar1) != 0) {
        int h0_1 = iVar1;
        sub_DllBattle_000015A8(data_DllBattle_0000F474.m_8,param_1,ihget_lBattle_000A6844_1_c(h0_1));
        return;
    }
    undefined4 h0_0 = ihget_lBattle_000A6844_2_c(iVar1);
    sub_DllBattle_00001568 (data_DllBattle_0000F474.m_8,param_1,h0_0,ihget_lBattle_000A6844_3_c(iVar1),0);
}

