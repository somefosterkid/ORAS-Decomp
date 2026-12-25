//! 0x004BAE38 sub_main_004BAE38
#include "types.h"
#include "main/Unk_Obj_004BAE38.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00183FA0(...);
extern u8 data_004BAFB0[];
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" void sub_main_001F98B4(u32 **cursor, u32 a, u32 b);
extern u8 data_005A3E50[];
extern "C" void sub_main_004BAE38(int *param_1,int *param_2,u8 *param_3) {
    u32 **param_2_t = (u32 **)param_2;
    u8 *iVar1;
    uint uVar2;
    uint *puVar3;
    u8 *pbVar4;
    byte abStack_2c [8];
    puVar3 = (uint *)*param_2;
    u8 * param_3_in = param_3;
    uint *puVar3_in = puVar3;
    sub_main_00183FA0(puVar3_in,*param_1 + 0xa8,0x18);
    iVar1 = data_005A3E50;
    *param_2 = *param_2 + 0x18;
    uVar2 = puVar3[2];
    puVar3[2] = uVar2 & 0xfffff8ff;
    puVar3[2] = uVar2 & 0xfffff8ff | (uint)*(byte *)(param_3_in + 0x19c) << 8;
    uVar2 = puVar3[4];
    puVar3[4] = uVar2 & 0xfffff8ff;
    puVar3[4] = uVar2 & 0xfffff8ff | (uint)*(byte *)(param_3_in + 0x19e) << 8;
    u8 * iVar1_in_2 = iVar1;
    uVar2 = 0;
    do {
        u8 *iVar1_in = iVar1_in_2;
        pbVar4 = *(byte **)(*param_1 + uVar2 * 4 + 0x8c);
        if (pbVar4 != (byte *)0x0) {
            abStack_2c[uVar2] = *pbVar4 & 1;
            sub_main_00183FA0(*param_2,iVar1_in + (uVar2 & 0xff) * 8,8);
            *param_2 = *param_2 + 8;
            u32 shifted = M2C_FIELD(pbVar4, u32 *, 8) << 2;
            sub_main_001F98B4(param_2_t, M2C_FIELD(pbVar4, u32 *, 4), shifted);
        }
        uVar2 = uVar2 + 1;
    } while ((int)uVar2 < 6);
    *puVar3 = (uint)(abStack_2c[0] == 0) << 1 | (uint)(abStack_2c[1] == '\0') << 5 | (uint)(*(char *)(param_3_in + 0x19d) == '\0') << 9 | (uint)(abStack_2c[2] == '\0') << 0xd | (uint)(abStack_2c[5] == '\0') << 0x11 | (uint)(abStack_2c[4] == '\0') << 0x15 | (uint)(abStack_2c[3] == '\0') << 0x19;
    return;
}

