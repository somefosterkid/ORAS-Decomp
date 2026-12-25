//@flags: fpreg
//! DllField:0x000C5F64 sub_DllField_000C5F64
#include "types.h"
#include "Unk_Rec36_DllField_000056A0.h"
#include "DllField/Unk_DllField_struct_00073794_A1.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "DllField/Unk_DllField_vtable_0010A998_4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllField_00000974[];
extern "C" int sub_DllField_00000330(...);
extern "C" int sub_DllField_00001288(...);
extern "C" int sub_DllField_00001290(...);
extern "C" int sub_DllField_000056A0(...);
extern "C" int sub_DllField_00073794(...);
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
extern "C" void sub_DllField_000C5F64(u8 *param_1,int param_2,int param_3,uint param_4,uint param_5) {
    int iVar1;
    undefined4 *puVar2;
    int iVar3;
    undefined4 uVar4;
    uint uVar5;
    u8 *iVar6;
    s32 sp20;
    u8 *param_1_c = param_1;
    Unk_Rec36_DllField_000056A0 rec_60;
    if ((u32) (param_3 + param_4) > 4U) {
        sub_DllField_00000330(0, 0, 0);
    }
    for (uVar5 = 0; uVar5 < param_4; uVar5 = uVar5 + 1) {
        iVar6 = param_1_c + (param_3 + uVar5) * 8;
        if (*(int *)(iVar6 + 0x98) == 0) {
            iVar3 = param_2 + uVar5 * 0x1c;
            iVar1 = sub_DllField_00073794(param_1_c,iVar3,1);
            if (iVar1 == 0) {
                sub_DllField_00000330(0, 0, 0);
            }
            puVar2 = (undefined4 *)(((int)data_DllField_00000974) + (uint)*(byte *)(iVar3 + 0x18) * 0x24);
            M2C_FIELD(&sp20, s32 *, 0) = (s32) M2C_FIELD(puVar2, s32 *, 0);
            rec_60.m_0[2] = puVar2[2];
            rec_60.m_0[3] = puVar2[3];
            rec_60.m_0[4] = puVar2[4];
            rec_60.m_0[5] = puVar2[5];
            rec_60.m_0[6] = puVar2[6];
            rec_60.m_0[7] = puVar2[7];
            uVar4 = (*(undefined4 **)(param_1_c + 4))[4];
            rec_60.m_20 = *(undefined2 *)((int)puVar2 + 0x20);
            rec_60.m_22 = *(undefined2 *)((int)puVar2 + 0x22);
            rec_60.m_20 = (undefined2)*(undefined4 *)(iVar3 + 0x14);
            int iVar3_in = iVar3;
            uVar4 = sub_DllField_000056A0 (**(undefined4 **)(param_1_c + 4),uVar4,uVar4,*(undefined4 *)(iVar1 + 0x10), *(undefined4 *)(iVar3_in + 4),*(undefined4 *)(iVar3_in + 8), *(undefined4 *)(iVar3_in + 0xc),*(undefined4 *)(iVar3_in + 0x10),rec_60.m_0,0,1 ,(int)((ulonglong)param_5));
            *(undefined4 *)(iVar6 + 0x98) = uVar4;
            {
                u8 *sb0 = iVar6 + 0x98;
                sub_DllField_00001288(uVar4,*(char *)(iVar3_in + 0x18) != '\0');
                sub_DllField_00001290(*(undefined4 *)(sb0 + 0x0),0);
                *(undefined1 *)(sb0 + 0x4) = *(undefined1 *)(iVar3_in + 0x18);
                *(undefined1 *)(sb0 + 0x5) = 1;
            }
        }
    }
    return;
}

