//! 0x004B2308 sub_main_004B2308
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002BA8D0(int, char *);
extern "C" int sub_main_002BA914(int);
template <class P> static inline int ihvc_ub_main_004B2308_8_c(P p) { return (**(code **)(*p + 8))(p); }
template <class P> static inline int ihvc_ub_main_004B2308_0xc_c(P p) { return (**(code **)(*p + 0xc))(p); }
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
extern "C" s32 sub_main_002BA6E4(...);
extern "C" s32 sub_main_002BA728(...);
extern "C" void sub_main_004B2308(undefined4 param_1,u8 *param_2)
{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
    u8 *var_r2;
    u8 *var_r4;
    u8 *var_r5;
  
  piVar4 = (int *)(param_2 + 8);
  pcVar6 = (char *)0x0;
  pcVar1 = (char *)ihvc_ub_main_004B2308_8_c(piVar4);
  if (pcVar1 != (char *)0x0) {
    iVar2 = ihvc_ub_main_004B2308_0xc_c(piVar4);
        var_r2 = var_r4 + 2;
    pcVar3 = pcVar1 + iVar2;
    if (pcVar5 + (byte)pcVar1[1] <= pcVar3) {
      do {
        if (*pcVar1 == '\0') {
                    var_r5 = var_r4;
        }
        pcVar1 = pcVar5 + (byte)pcVar1[1];
        pcVar5 = pcVar1 + 2;
      } while (pcVar5 + (byte)pcVar1[1] <= pcVar3);
      if (pcVar6 != (char *)0x0) {
        pcVar5 = (char *)(uint)(byte)pcVar6[1];
      }
      if (pcVar6 != (char *)0x0 && pcVar5 != (char *)0x0) {
        sub_main_002BA8D0(param_1,pcVar6 + 2);
        return;
      }
    }
  }
  sub_main_002BA914(param_1);
  return;
}

