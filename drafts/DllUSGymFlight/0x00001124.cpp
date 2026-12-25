//@flags: fpreg
//! DllUSGymFlight:0x00001124 sub_DllUSGymFlight_00001124
#include "types.h"
#include "DllUSGymFlight/Unk_DllUSGymFlightVtable_00009848.h"
#include "Vec3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllUSGymFlight_000001B8(...);
extern "C" int sub_DllUSGymFlight_00000200(...);
//! DllUSGymFlight:0x00001124 sub_DllUSGymFlight_00001124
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
extern "C" void sub_DllUSGymFlight_00001124(Unk_DllUSGymFlightVtable_00009848 *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_20[3];
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_20_s;
    f32 sp4;
    u8 **temp_r0_3;
  
  iVar3 = (*(int *)&param_1->m_cc);
  iVar4 = (*(int *)&param_1->m_d8);
  iVar1 = sub_DllUSGymFlight_00000200(iVar4 - (*(int *)&param_1->m_d4),iVar3);
  uStack_20_s = 0.0f;
  iVar2 = (*(int *)&param_1->m_c8) + 1;
  iVar1 = iVar1 + (*(int *)&param_1->m_d0);
  (*(int *)&param_1->m_d0) = iVar1;
  if (iVar2 < iVar3) {
    iVar4 = iVar1;
  }
    (*(s32 *)&param_1->m_c8) = iVar2;
    (*(s32 *)&param_1->m_d0) = iVar4;
    M2C_FIELD(&uStack_20, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
    sp4 = (f32) (*(s32 *)&param_1->m_d0) * 0.017453292f;
      M2C_FIELD(&uStack_20, f32 *, 4) = sp4;
    temp_r0_3 = M2C_FIELD(((u8 *)param_1), u8 ***, 0xDC);
    if (temp_r0_3 != 0) {
        sub_DllUSGymFlight_000001B8(temp_r0_3, &uStack_20);
    }
  (**(code **)(**(int **)(((u8 *)param_1) + 0xdc) + 8))(*(int **)(((u8 *)param_1) + 0xdc));
  return;
}

