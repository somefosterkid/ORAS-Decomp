//! DllField:0x000BC2DC sub_DllField_000BC2DC
#include "types.h"
#include "Unk_Rec16_0016BE00.h"
#include "DllField/Unk_DllField_vtable_0010ADEC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_Rec16_0016BE00 sub_DllField_000005A0(...);
extern "C" int sub_DllField_000005E8(...);
extern "C" int sub_DllField_00003C70(int);
extern "C" int sub_DllField_00003CA8(int);
extern "C" int sub_DllField_00005478(...);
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
extern "C" void sub_DllField_000BC2DC(Unk_DllField_vtable_0010ADEC *param_1)
{
    Unk_DllField_vtable_0010ADEC *param_1_c = param_1;
    int iVar1;
    int iVar2;
    int *piVar3;
    undefined4 uStack_40;
    undefined4 uStack_3c;
    undefined4 uStack_38;
    undefined4 uStack_34;
    undefined4 uStack_30;
    undefined4 uStack_2c;
    undefined4 uStack_28;
    undefined4 uStack_24;
    undefined4 uStack_20;
    undefined4 uStack_1c;
    undefined4 uStack_18;
    undefined4 uStack_14;
    Unk_Rec16_0016BE00 cp0;
    Unk_Rec16_0016BE00 rv0 = sub_DllField_000005A0(param_1_c->m_6c);
    cp0 = rv0;
    iVar1 = sub_DllField_000005E8(*(undefined4 *)((Unk_DllField_vtable_0010ADEC *)((u8 *)(param_1_c) + 0x58)),&cp0);
    if (!(((iVar1 != 0) && (((param_1_c->m_200.m_252 != 0 || param_1_c->m_200.m_251 != 0) && (iVar2 = sub_DllField_00003C70(iVar1), iVar2 == 0)))) && (iVar2 = sub_DllField_00003CA8(iVar1), iVar2 == 0))) {
    } else {
        Unk_Rec16_0016BE00 cp1;
        Unk_Rec16_0016BE00 rv1 = sub_DllField_000005A0(iVar1);
        cp1 = rv1;
        sub_DllField_00005478(param_1_c->m_58,1,&cp1);
        piVar3 = *(int **)(*(int *)(param_1_c->m_200.unk_219 + 3) + 0x24);
        (**(code **)(*piVar3 + 4))(piVar3,iVar1,0);
    }
    return;
}

