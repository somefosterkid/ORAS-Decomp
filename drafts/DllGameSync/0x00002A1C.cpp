//! DllGameSync:0x00002A1C sub_DllGameSync_00002A1C
#include "types.h"
#include "DllGameSync/Unk_DllGameSync_vtable_000044F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGameSync_00000190(...);
extern u8 data_DllGameSync_00004005[];
extern int data_00002AD0;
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
extern "C" char sub_DllGameSync_00002A1C(Unk_DllGameSync_vtable_000044F4 *param_1)
{
  char cVar1;
  
  if (param_1->m_bc != '\x01') {
    if (param_1->m_bc == '\x02') {
      cVar1 = '\x17';
    }
    else {
      cVar1 = '\x01';
    }
    return cVar1;
  }
  cVar1 = *(char *)(data_DllGameSync_00004005 + *(int *)(((u8 *)param_1) + (uint)param_1->m_59 * 4 + 0x5c));
  if (cVar1 == '\x14') {
    *(undefined1 *)(((u8 *)param_1) + 0xbd) = 5;
    param_1->m_bf = 1;
    *(undefined1 *)(((u8 *)param_1) + 0xbe) = param_1->m_e0;
  }
  else if (cVar1 == '\x03') {
    *(ushort *)(((u8 *)param_1) + 0x126) =
         (ushort)(((uint)*(ushort *)((*(int *)&param_1->m_dc) + 0x1a4) << 0x1d) >> 0x1f);
    *(ushort *)(((u8 *)param_1) + 0x128) =
         (ushort)(((uint)*(ushort *)((*(int *)&param_1->m_dc) + 0x1a4) << 0x1c) >> 0x1f);
  }
  param_1->m_e1 = 0;
    sub_DllGameSync_00000190(0x60001, 0, -1, 0);
  return cVar1;
}

