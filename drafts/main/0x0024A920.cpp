//@flags: fpreg
//! 0x0024A920 sub_main_0024A920
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0016114C(...);
extern "C" void sub_main_00163EB4(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2);
extern "C" int sub_main_001739EC(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" undefined4 * sub_main_0018490C(u32 size);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 sub_main_0018E458(...);
extern "C" void sub_main_00240B78(...);
extern "C" undefined4 sub_main_0024C6E0(...);
extern "C" int sub_main_0029F604(...);
typedef long long s64;
typedef unsigned long long u64;
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)
#define M2C_ERROR(desc) (0)
#define M2C_TRAP_IF(cond) (0)
#define M2C_BREAK() (0)
#define M2C_SYNC() (0)
#define M2C_DCACHE_CLEAN(addr) (0)
#define M2C_DCACHE_INVALIDATE(addr) (0)
#define M2C_DCACHE_CLEAN_INVALIDATE(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO_LOCKED(addr) (0)
#define M2C_ICACHE_INVALIDATE(addr) (0)
#define M2C_PREFETCH(addr) (0)
#define M2C_PREFETCH_STORE(addr) (0)
#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)
#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)
extern s32 data_005AB868;
extern s32 data_005D66D0;
extern s32 data_005DAC48;
extern s32 data_0024AB0C;
extern "C" s32 sub_main_00170D2C(void *a0);
extern "C" void sub_main_0024A920(u8 *param_1) {
    Unk_main_vtable_005D66D0 *param_1_t = (Unk_main_vtable_005D66D0 *)param_1;
    undefined4 uVar1;
    undefined4 uVar2;
    int iVar3;
    u8 *sp30;
    s32 temp_r7;
    int iVar4;
    undefined4 *iVar4_p;
    undefined4 *puVar5;
    int iVar6;
    int iVar7;
    undefined4 uVar8;
    undefined4 uVar9;
    undefined4 uStack_7c;
    int iStack_78;
    u8 *iStack_78_p;
    undefined4 uStack_74;
    undefined4 uStack_70;
    undefined4 uStack_6c;
    undefined4 uStack_68;
    int *puStack_64;
    undefined4 uStack_60;
    undefined4 uStack_5c;
    u8 *iStack_50_p;
    undefined1 auStack_48 [8];
    undefined4 auStack_40 [7];
    sub_main_0016114C(*(undefined4 *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0x6c));
    temp_r7 = M2C_FIELD(param_1, s32 *, 0xD8);
    sp30 = param_1 + 0x80;
    void *p158 = sp30 + 0x158;
    uVar2 = sub_main_0018E458(auStack_48,*(undefined4 *)(param_1 + 0x88));
    uVar8 = *(undefined4 *)(param_1 + 0x8c);
    uVar9 = *(undefined4 *)(param_1 + 0xb4);
    iVar3 = sub_main_0017F058();
    iVar4 = 0;
    if (iVar3 != 0) {
        iVar4 = *(int *)(iVar3 + 0xc);
    }
    iVar7 = 0;
    if (iVar3 == 0) {
        iVar4 = 0;
    }
    sub_main_001736A0(auStack_40,iVar4 + 0x58);
    s32 ok = sub_main_00170D2C(p158);
    uVar1 = ((undefined4)&data_005DAC48);
    if (iVar4 == 0) {
        auStack_40[0] = ((undefined4)&data_005DAC48);
        sub_main_0017363C(auStack_40);
    } else {
        iVar4_p = sub_main_0018490C(0x1b0);
        if (iVar4_p == 0) {
            uVar2 = 0;
        } else {
            uStack_68 = 0;
            uStack_5c = 0;
            uStack_74 = 0;
            uStack_70 = 5;
            uStack_6c = 0;
            uStack_7c = uVar8;
            iStack_78_p = param_1 + 0x90;
            puStack_64 = (int *)((undefined *)(param_1 + 0xac));
            uStack_60 = uVar9;
            uVar2 = sub_main_0024C6E0(iVar4_p,*(undefined4 *)(param_1 + 0x19c),iVar6 + 0x10,iStack_50_p,uVar2) ;
        }
        iVar4 = sub_main_0017F058();
        if (iVar4 != 0) {
            iVar7 = *(int *)(iVar4 + 0xc);
        }
        sub_main_001739EC(iVar7,uVar2,0);
        auStack_40[0] = uVar1;
        sub_main_0017363C(auStack_40);
        iVar7 = 1;
    }
    sub_main_0018627C(auStack_48);
    uVar2 = ((undefined4)&data_005D66D0);
    iVar4 = ((int)&data_005AB868);
    if (iVar7 == 1) {
        sub_main_0029F604(param_1);
        puVar5 = (undefined4 *)sub_main_0018490C(0x10);
        if (puVar5 != (undefined4 *)0x0) {
            uVar8 = *(undefined4 *)(iVar4 + 0x40);
            uVar9 = *(undefined4 *)(iVar4 + 0x44);
            ((int * *)puVar5)[3] = ((int *)"");
            *puVar5 = uVar2;
            puVar5[1] = uVar8;
            puVar5[2] = uVar9;
        }
        sub_main_00240B78(param_1,param_1 + 0x158,puVar5);
        return;
    }
    uStack_7c = *(undefined4 *)(param_1 + 400);
    iStack_78 = *(undefined4 *)(param_1 + 0x194);
    uStack_74 = *(undefined4 *)(param_1 + 0x198);
    sub_main_00163EB4(param_1 + 200,&uStack_7c);
    uStack_6c = *(undefined4 *)(iVar4 + 0x38);
    uStack_68 = *(undefined4 *)(iVar4 + 0x3c);
    puStack_64 = ((int *)"");
    uStack_70 = uVar2;
    sub_main_00178FC0(param_1_t, &puStack_64);
    return;
}

