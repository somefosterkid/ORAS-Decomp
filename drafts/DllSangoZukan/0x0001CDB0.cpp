//@flags: O2
//! DllSangoZukan:0x0001CDB0 sub_DllSangoZukan_0001CDB0
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030C80.h"
#include "main/Unk_main_PlainOwners.h"
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSangoZukan_000002E0(...);
extern "C" int sub_DllSangoZukan_000005D8(...);
extern "C" int sub_DllSangoZukan_00000640(...);
extern "C" int sub_DllSangoZukan_00000AA0(...);
extern "C" void sub_DllSangoZukan_00018F08(...);
extern "C" void sub_DllSangoZukan_0001E208(...);
typedef long long s64;
typedef unsigned long long u64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern s32 data_DllSangoZukan_0002FBE8[][2];
extern s32 data_DllSangoZukan_0002FDBC[][2];
static inline u8 ihget_goZukan_0001CDB0_0_c(int p) { return M2C_FIELD(p, u8 *, 0xB7); }
static inline undefined4 ihget_goZukan_0001CDB0_1_c(int p) { return *(undefined4 *)(p + 0x18); }
static inline undefined4 ihget_goZukan_0001CDB0_2_c(int p) { return *(undefined4 *)(p + 0x40); }
static inline byte ihget_goZukan_0001CDB0_3_c(int p) { return *(byte *)(p + 0xe0); }
extern "C" s32 sub_DllSangoZukan_00000408(...);
extern "C" void sub_DllSangoZukan_0001CDB0(Unk_DllSangoZukan_vtable_00030C80 *param_1) {
    u8 *param_1_tt = (u8 *)param_1;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r1_4;
    u8 *param_1_t = (u8 *)param_1;
    Unk_DllSangoZukan_vtable_00030C80 *param_1_c = param_1;
    undefined1 auStack_44[48];
    int iVar2 = sub_DllSangoZukan_000002E0(param_1_c->m_3c,0x9e);
    u8 temp_r1 = ihget_goZukan_0001CDB0_0_c(iVar2) & 0xFE;
    M2C_FIELD(iVar2, u8 *, 0xB7) = temp_r1;
    sub_DllSangoZukan_0001E208(param_1_c);
    int iStack_48 = 0;
    do {
        int uVar5 = 0;
        do {
            ushort uVar1 = *(ushort *)(param_1_c->unk_5F6 + iStack_48 * 4 + -2);
            iVar2 = *(int *)((int)param_1_c->m_18 + 0x38);
            undefined4 uVar3 = sub_DllSangoZukan_00000AA0 (param_1_c->m_3c,data_DllSangoZukan_0002FDBC[iStack_48][uVar5]);
            undefined4 uVar4 = sub_DllSangoZukan_000005D8 (ihget_goZukan_0001CDB0_1_c(iVar2),ihget_goZukan_0001CDB0_2_c(iVar2));
            undefined4 uVar3_c = uVar3;
            sub_DllSangoZukan_00000640 (auStack_44,uVar4,data_DllSangoZukan_0002FBE8[uVar1 & 0xff][uVar5 & 0xff] );
            sub_DllSangoZukan_00018F08(uVar3_c,0,auStack_44);
            uVar5 = uVar5 + 1;
        } while ((int)uVar5 < 2);
        iStack_48 = (s8)(iStack_48 + 1);
    } while (iStack_48 < 7);
    temp_r1_2 = M2C_FIELD(param_1_tt, u8 **, 0x18);
    temp_r0_3 = M2C_FIELD(temp_r1_2, u8 **, 0x34);
    u8 *e_p2 = temp_r0_3 + (M2C_FIELD(temp_r0_3, u8 *, 0xE0) * 4);
    sub_DllSangoZukan_00000408(M2C_FIELD(M2C_FIELD(temp_r1_2, u8 **, 0x1C), s32 *, 0x54), M2C_FIELD(param_1_t, s32 *, 0x38), 0x88, M2C_FIELD(e_p2, s32 *, 0xC), 0x7D);
    temp_r1_3 = M2C_FIELD(param_1_t, u8 **, 0x18);
    temp_r0_4 = M2C_FIELD(temp_r1_3, u8 **, 0x34);
    u8 *e_p3 = temp_r0_4 + (M2C_FIELD(temp_r0_4, u8 *, 0xE0) * 4);
    sub_DllSangoZukan_00000408(M2C_FIELD(M2C_FIELD(temp_r1_3, u8 **, 0x1C), s32 *, 0x54), M2C_FIELD(param_1_t, s32 *, 0x38), 0x8C, M2C_FIELD(e_p3, s32 *, 0xC), 0x7E);
    temp_r1_4 = M2C_FIELD(param_1_t, u8 **, 0x18);
    temp_r0_5 = M2C_FIELD(temp_r1_4, u8 **, 0x34);
    u8 *e_p4 = temp_r0_5 + (M2C_FIELD(temp_r0_5, u8 *, 0xE0) * 4);
    sub_DllSangoZukan_00000408(M2C_FIELD(M2C_FIELD(temp_r1_4, u8 **, 0x1C), s32 *, 0x54), M2C_FIELD(param_1_t, s32 *, 0x38), 0x67, M2C_FIELD(e_p4, s32 *, 0xC), 0x14);
}
