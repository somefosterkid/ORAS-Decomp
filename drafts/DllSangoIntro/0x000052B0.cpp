//@flags: fpreg
//! DllSangoIntro:0x000052B0 sub_DllSangoIntro_000052B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSangoIntro_00000190(...);
extern "C" int sub_DllSangoIntro_00000488(...);
extern "C" undefined4 sub_DllSangoIntro_00000608(...);
extern "C" int sub_DllSangoIntro_00000618(...);
extern "C" int sub_DllSangoIntro_00000620(...);
extern "C" undefined4 sub_DllSangoIntro_000007D0(...);
extern "C" int sub_DllSangoIntro_000007D8(...);
extern "C" int sub_DllSangoIntro_000007E0(...);
extern "C" int sub_DllSangoIntro_000007E8(...);
extern "C" int sub_DllSangoIntro_000007F0(...);
extern "C" int sub_DllSangoIntro_000007F8(...);
extern int data_000054D4;
extern undefined4 data_000054D8;
extern undefined4 data_000054DC;
extern undefined4 * data_0000AF00;
extern undefined4 data_000054E4[];
extern undefined4 data_0000AF10;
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)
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
extern u8 data_DllSangoIntro_0000AF00[];
extern u8 data_DllSangoIntro_0000AF10[];
//! DllSangoIntro:0x000052B0 sub_DllSangoIntro_000052B0
extern undefined4 data_DllSangoIntro_00000000[];
static __forceinline undefined4 * Step1(undefined4 *puVar1, int &iVar2, undefined4 &uVar3, undefined4 &uVar4, int iVar5) {
    uVar4 = data_000054D8;
    undefined4** p_data_0000AF009 = &data_0000AF00;
    if (((*(uint *)(data_000054D4 + 4) & 1) == 0) && (iVar2 = sub_DllSangoIntro_00000618(data_000054D4 + 4), puVar1 = (*p_data_0000AF009), uVar3 = data_000054DC, iVar2 != 0)) {
        data_DllSangoIntro_00000000[0] = uVar4;
        data_DllSangoIntro_00000000[1] = 0xC32A0000;
        data_DllSangoIntro_00000000[2] = uVar4;
        sub_DllSangoIntro_00000620(iVar5 + 4);
    }
    return puVar1;
}
extern "C" void sub_DllSangoIntro_000052B0(u8 *param_1)
{
    u8*param_1_c3 = param_1;
    u8*param_1_c2 = param_1_c3;
    u8*param_1_c ;
    param_1_c = param_1_c2;
    undefined4 *puVar1;
    int iVar2;
    undefined4 uVar3;
    undefined4 uVar4;
    int iVar5;
    iVar5 = data_000054D4;
    puVar1 = Step1(puVar1, iVar2, uVar3, uVar4, iVar5);
    iVar2 = *(int *)(param_1_c + 0x6c);
    if (!(iVar2 == 0)) {
        if (iVar2 != 1) {
            if (iVar2 != 2) {
                return;
            }
            goto LAB_000054a0;
        }
    } else {
        iVar2 = sub_DllSangoIntro_00000190(0x74,*(undefined4 *)(param_1_c + 0x20));
        if (iVar2 != 0) {
            uVar3 = sub_DllSangoIntro_000007D0();
        } else {
            uVar3 = 0;
        }
        *(undefined4 *)(param_1_c + 0x80) = uVar3;
        uVar3 = sub_DllSangoIntro_00000608(*(undefined4 *)(*(int *)(param_1_c + 0x7c) + 8));
        sub_DllSangoIntro_000007D8 (*(undefined4 *)(param_1_c + 0x80),*(undefined4 *)(param_1_c + 0x20), *(undefined4 *)(param_1_c + 0x2c),*(undefined4 *)(param_1_c + 0x50),uVar3, *(undefined4 *)(param_1_c + 0x48));
        sub_DllSangoIntro_000007E0(*(undefined4 *)(param_1_c + 0x80),*(undefined4 *)(param_1_c + 0x24),1,0);
        sub_DllSangoIntro_000007E8(*(undefined4 *)(param_1_c + 0x80),data_DllSangoIntro_00000000);
        (**(code **)(**(int **)(param_1_c + 0x80) + 0x10))(*(int **)(param_1_c + 0x80),0);
        *(int *)(param_1_c + 0x6c) = *(int *)(param_1_c + 0x6c) + 1;
    }
    puVar1 = data_000054E4;
    undefined4 h1 = uVar4;
    if (((*(uint *)(iVar5 + 8) & 1) == 0) && (iVar5 = sub_DllSangoIntro_00000618(data_000054E4 + -2), iVar5 != 0)) {
        *puVar1 = h1;
        *(f32 *)(puVar1 + 1) = uVar4;
        puVar1[2] = uVar4;
        uVar3 = data_0000AF10;
        puVar1[3] = data_0000AF10;
        puVar1[4] = uVar3;
        puVar1[5] = uVar4;
        undefined4 uVar4_t29 = uVar4;
        puVar1[6] = uVar4_t29;
        puVar1[7] = uVar4;
        sub_DllSangoIntro_00000620((u8 *)(data_DllSangoIntro_0000AF00 + 0x8));
    }
    iVar5 = sub_DllSangoIntro_00000190(0xc,*(undefined4 *)(param_1_c + 0x20));
    uVar4 = iVar5;
    if (iVar5 != 0) {
        uVar4 = sub_DllSangoIntro_00000608(*(undefined4 *)(*(int *)(param_1_c + 0x7c) + 8));
        uVar4 = sub_DllSangoIntro_000007F0 (iVar5,*(undefined4 *)(param_1_c + 0x20),*(undefined4 *)(param_1_c + 0x24), *(undefined4 *)(param_1_c + 0x48),*(undefined4 *)(param_1_c + 0x50),uVar4,puVar1, 1,0,200,0xffffffce,0,0,0);
    }
    *(undefined4 *)(param_1_c + 0x84) = uVar4;
    undefined4 uVar4_t64 = uVar4;
    sub_DllSangoIntro_000007F8(uVar4_t64,0);
    sub_DllSangoIntro_00000488(*(undefined4 *)(param_1_c + 0x84),0);
    *(int *)(param_1_c + 0x6c) = *(int *)(param_1_c + 0x6c) + 1;
LAB_000054a0:
    iVar5 = *(int *)(param_1_c + 0x68) + 1;
    iVar2 = iVar5 / 20;
    *(int *)(param_1_c + 0x68) = iVar5 + iVar2 * -0x14;
    *(undefined4 *)(param_1_c + 0x6c) = 0;
    return;
}

