//! 0x004248E4 sub_main_004248E4
// fuzzy twin of 0x00424F3C sub_main_00424F3C (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x004248E4 sub_main_004248E4 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x00424F3C sub_main_004248E4 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x004248E4 sub_main_004248E4 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x00425010 sub_main_00425010 (tools/g6/fuzzytwin.py, similarity 1.000)
//@flags: fpreg
#include "types.h"
#include "main/Unk_163EB4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00572E44(uint *, Unk_163EB4 *);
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
extern "C" void sub_main_004248E4(u8 *param_1,u8 *param_2)
{
  int *piVar1;
  uint uVar2;
  Unk_163EB4 UStack_18;
    u32 var_r4_2;
  
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (*(byte *)(param_2 + 0x10) == '\x04') {
    uVar2 = 0;
    do {
      piVar1 = *(int **)(param_1 + uVar2 * 4 + 0x14);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x34))(piVar1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 4);
    return;
  }
  if ((*(byte *)(param_2 + 0x10) == '\x03') &&
     (((*(int **)(param_1 + 0x30))[1] - **(int **)(param_1 + 0x30)) + 0xbU < 0x17)) {
    UStack_18.m_8 = *(uint *)(param_2 + 0x40);
    UStack_18.m_0 = *(uint *)(param_2 + 0x38);
    UStack_18.m_4 = *(uint *)(param_2 + 0x3c);
    sub_main_00572E44(*(uint **)(param_1 + 0x30),&UStack_18);
  }
        var_r4_2 = 0;
  do {
    piVar1 = *(int **)(param_1 + uVar2 * 4 + 0x14);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1C))(piVar1,*(undefined4 *)(param_1 + 0x30));
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 4);
  return;
}