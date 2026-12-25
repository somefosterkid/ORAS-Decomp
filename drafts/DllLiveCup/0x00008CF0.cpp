//@flags: O2
//! DllLiveCup:0x00008CF0 sub_DllLiveCup_00008CF0
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllLiveCup_00000328(...);
extern "C" int sub_DllLiveCup_00000580(...);
extern "C" void sub_DllLiveCup_00005548(...);
extern "C" void sub_DllLiveCup_00005654(...);
extern code * data_0000032C;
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
extern "C" void sub_DllLiveCup_00008CF0(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x34) == 1) {
    sub_DllLiveCup_00005654(*(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 0x50),0x4d,2);
    *(undefined4 *)(param_1 + 0x34) = 2;
    iVar1 = *(int *)(param_1 + 0x50);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x55,0);
    sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c), 1, 0x5a);
    uVar2 = *(undefined4 *)(iVar1 + 0x5c);
  }
  else {
    if (*(int *)(param_1 + 0x34) != 3) {
      return;
    }
    sub_DllLiveCup_00005548(*(Unk_DllHologramMail_vtable_0000F0F4 **)(param_1 + 0x50),0x4e);
    iVar1 = *(int *)(param_1 + 0x10);
    *(undefined1 *)(iVar1 + 0xb8) = 1;
    sub_DllLiveCup_00000580(*(undefined4 *)(iVar1 + 0xb4));
    *(undefined4 *)(param_1 + 0x34) = 4;
    iVar1 = *(int *)(param_1 + 0x50);
    { int k0 = 1; int k1 = 0x55; sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c), k0, k1);
     }sub_DllLiveCup_00000328(*(undefined4 *)(iVar1 + 0x5c),1,0x5a,0);
    uVar2 = *(undefined4 *)(iVar1 + 0x5c);
  }
                    /* WARNING: Could not recover jumptable at 0x00000328. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*data_0000032C)(uVar2,1,0x5f,0);
  return;
}

