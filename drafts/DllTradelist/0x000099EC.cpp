//@flags: fpreg
//! DllTradelist:0x000099EC sub_DllTradelist_000099EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000910(int, int, int, int, int);
extern "C" int sub_DllTradelist_00000918(int, int, int);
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
extern "C" void sub_DllTradelist_000099EC(int param_1)
{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
    u8 **temp_r0;
  
  iVar6 = 0;
  iVar4 = 0;
  do {
        temp_r0 = M2C_FIELD(param_1, u8 ***, 0xB54);
        if ((M2C_FIELD(*temp_r0, s32 (**)(u8 **, s32), 0xC)(temp_r0, iVar4) == 0) && (((u32) (M2C_FIELD((param_1 + iVar4), u8 *, 0x77C) << 0x1D) >> 0x1E) == 1)) {
            iVar6 += 1;
        }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x3ce);
  uVar5 = 0;
  iVar4 = param_1 + 0x77c;
  do {
    iVar2 = param_1 + uVar5 * 0x10;
    if (*(char *)(iVar2 + 0x140) == '\x01') {
      iVar3 = *(int *)(iVar2 + 0x148);
      bVar1 = *(byte *)(iVar3 + iVar4);
      if (!((bVar1 & 1) == 0)) {
        sub_DllTradelist_00000910
                  (*(undefined4 *)(param_1 + 0xb54),iVar3,*(undefined4 *)(iVar2 + 0x144),0,0);
        *(undefined1 *)(iVar2 + 0x140) = 0;
      } else {
        if ((bVar1 & 6) == 0) {
          if (iVar6 < 0x32) {
            *(byte *)(iVar3 + iVar4) = bVar1 & 0xf9 | 2;
            sub_DllTradelist_00000918
                      (*(undefined4 *)(param_1 + 0xb54),*(undefined4 *)(iVar2 + 0x148),
                       *(undefined4 *)(iVar2 + 0x148));
          }
        }
        else if (((bVar1 & 7) >> 1 == 1) &&
                (iVar3 = (**(code **)(**(int **)(param_1 + 0xb54) + 0xc))(*(int **)(param_1 + 0xb54)), iVar3 != 0)) {
          bVar1 = *(byte *)(*(int *)(iVar2 + 0x148) + iVar4);
          *(byte *)(*(int *)(iVar2 + 0x148) + iVar4) = bVar1 | 1;
          *(byte *)(*(int *)(iVar2 + 0x148) + iVar4) = bVar1 & 0xf9 | 5;
        }
      }
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 100);
  return;
}

