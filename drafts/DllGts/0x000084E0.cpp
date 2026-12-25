//@flags: fpreg
//! DllGts:0x000084E0 sub_DllGts_000084E0
#include "types.h"
#include "DllGts/Unk_DllGts_vtable_000204C8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000001FC(...);
extern "C" int sub_DllGts_00000714(...);
extern "C" int sub_DllGts_0000071C(...);
extern "C" int sub_DllGts_00000724(...);
extern "C" int sub_DllGts_0000EED8(int param_1);
extern "C" int sub_DllGts_000113C0(uint param_1,int param_2);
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
extern "C" undefined4 sub_DllGts_000084E0(Unk_DllGts_vtable_000204C8 *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)((*(int *)&param_1->m_20) + 0x16c);
  if (*(int *)(iVar3 + 4) == 0) {
    sub_DllGts_000001FC(0, 0, 0);
  }
  if (*(char *)(iVar3 + 100) == '\0') {
    sub_DllGts_00000714(*(undefined4 *)(iVar3 + 4));
    sub_DllGts_0000071C(*(undefined4 *)(iVar3 + 4));
    *(undefined1 *)(iVar3 + 100) = 1;
  }
  iVar3 = sub_DllGts_00000724(*(undefined4 *)(iVar3 + 4));
  if (iVar3 != 7) {
    if (iVar3 != 8) {
      return 0xd;
    }
    iVar3 = (*(int *)&param_1->m_20);
    piVar2 = *(int **)(iVar3 + 0x16c);
  } else {
    iVar3 = sub_DllGts_0000EED8((*(undefined4 *)&param_1->m_20));
    if (iVar3 != 1000) {
      *(int *)(*(int *)(param_1 + 0x20) + 0x178) = iVar3;
      iVar1 = sub_DllGts_000113C0(*(undefined4 *)((*(int *)&param_1->m_20) + 0x174),
                                  *(undefined4 *)((*(int *)&param_1->m_20) + 0x178));
      if (*(short *)((*(int *)&param_1->m_c) + iVar1 * 2 + 0x250) == 0) {
        return 0xd;
      }
      iVar1 = (*(int *)&param_1->m_20);
      piVar2 = *(int **)(iVar1 + 0x16c);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x14))(piVar2);
      }
      *(undefined4 *)(iVar1 + 0x16c) = 0;
      iVar1 = (*(int *)&param_1->m_c);
      { int sb0 = iVar1 + 0x218; if (*(int *)(sb0 + 0x4) != iVar3) {
        *(undefined4 *)(sb0 + 0x8) = 0;
      }
      *(int *)(sb0 + 0x4) = iVar3; }
      return 0xe;
    }
    iVar3 = (*(int *)&param_1->m_20);
    piVar2 = *(int **)(iVar3 + 0x16c);
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))(piVar2);
  }
  *(undefined4 *)(iVar3 + 0x16c) = 0;
  return 10;
}

