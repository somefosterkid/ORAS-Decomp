//@flags: fpreg
//! 0x00331524 sub_main_00331524
#include "types.h"
#include "Unk_Rec9_0016AEAC.h"
#include "Unk_Rec13_001752C0.h"

// whether entry i of n exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}


// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_0014A53C(...);
extern "C" uint * sub_main_00152B90(...);
extern "C" uint sub_main_0016AEAC(...);
extern "C" int sub_main_0016B1A8(...);
extern "C" int * sub_main_001752C0(...);
extern "C" uint sub_main_004BFF8C(...);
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
static __forceinline bool Has(const Unk_Rec13_001752C0 &rec, uint id) {
    return rec.m_C != '\0' && sub_main_0016B1A8(&rec, id) != 0;
}
extern "C" undefined4 sub_main_00331524(uint *param_1,char *param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5)
{
    uint *puVar1;
    uint uVar3;
    int iVar4;
    uint *puVar5;
    uint i;
    Unk_Rec9_0016AEAC rec_50;
    Unk_Rec13_001752C0 rec_40;
    undefined1 auStack_30 [12];
    param_1[1] = 0;
    *param_1 = 0xffffffff;
    *param_2 = '\0';
    sub_main_0014A53C(auStack_30,param_3);
    puVar1 = (uint *)sub_main_00152B90(auStack_30);
    if (puVar1 == (uint *)0x0) {
        return 0xfffffffe;
    }
    if ((int)*puVar1 == 0) {
        return 1;
    }
    if (!IsIndexValid(0, *puVar1)) {
        return 0xfffffffe;
    }
    puVar5 = puVar1 + 1;
    if (puVar5 == (uint *)0x0) {
        return 0xfffffffe;
    }
    uVar3 = sub_main_004BFF8C(param_5, *puVar5);
    if (uVar3 == 0) {
        return 0xffffffff;
    }
    rec_50.m_0[0] = 0xffffffff;
    rec_50.m_8 = '\0';
    sub_main_0016AEAC(param_4, *puVar5, rec_50.m_0);
    *param_1 = *puVar5;
    param_1[1] = uVar3;
    *param_2 = rec_50.m_8;
    if (rec_50.m_8 != '\0') {
            sub_main_001752C0(&rec_40, uVar3, 1);
        for (i = 0; i < *puVar1; i = i + 1) {
            if (!Has(rec_40, puVar5[1])) {
                return 2;
            }
        }
    }
    return 0;
}
