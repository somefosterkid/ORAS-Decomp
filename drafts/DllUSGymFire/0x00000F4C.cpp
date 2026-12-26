//@flags: O2
//! DllUSGymFire:0x00000F4C sub_DllUSGymFire_00000F4C
#include "types.h"
#include "Unk_Rec16_DllUSGymFire_00000260.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllUSGymFire_00000188(...);
extern "C" int sub_DllUSGymFire_00000200(...);
extern "C" int sub_DllUSGymFire_00000260(...);
extern "C" int sub_DllUSGymFire_00000268(...);
extern "C" int sub_DllUSGymFire_00000270(...);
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
extern s32 data_DllUSGymFire_0000102C;
//! DllUSGymFire:0x00000F4C sub_DllUSGymFire_00000F4C
extern "C" void sub_DllUSGymFire_00000F4C(u8 *param_1,undefined4 *param_2)
{
    undefined4 uVar1;
    int iVar2;
    int iVar3;
    Unk_Rec16_DllUSGymFire_00000260 rec_78[3];
    undefined1 auStack_48 [56];
    undefined4 *pp;
    undefined4 px;
    undefined4 pz;
    float py;
    if (param_2 == (undefined4 *)0x0) {
        return;
    }
    uVar1 = (**(code **)(*(int *)*param_2 + 0x5c))((int *)*param_2,((int *)"huta"));
    iVar2 = (**(code **)(*(int *)*param_2 + 0x68))((int *)*param_2,uVar1);
    if (iVar2 != 0) {
        iVar3 = sub_DllUSGymFire_00000188(*(undefined4 *)(param_1 + 8));
        uVar1 = *(undefined4 *)(iVar3 + 0xc);
        py = *(float *)(iVar2 + 0x1c) + 3.5f;
        pp = (undefined4 *)(iVar2 + 0xc);
        px = *pp;
        pz = pp[8];
        rec_78[0].m_0[0] = 0;
        rec_78[0].m_4 = px;
        rec_78[0].m_8 = py;
        rec_78[0].m_C = pz;
        *(f32 *)&rec_78[1].m_C = 1.0f;
        *(f32 *)&rec_78[1].m_4 = 0.0f;
        rec_78[1].m_8 = 0.0f;
        *(f32 *)rec_78[2].m_0 = 0.0f;
        *(f32 *)&rec_78[2].m_4 = 1.0f;
        rec_78[2].m_8 = 0;
        iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x10c);
        sub_DllUSGymFire_00000260(auStack_48,*(undefined4 *)(iVar2 + 0x7c),iVar2,rec_78);
        sub_DllUSGymFire_00000268(uVar1,auStack_48);
        sub_DllUSGymFire_00000270(uVar1);
        M2C_FIELD(sub_DllUSGymFire_00000200(uVar1), s8 *, 0x29E) = 1;
    }
    return;
}
