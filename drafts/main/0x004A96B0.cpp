//@flags: O2
//! 0x004A96B0 sub_main_004A96B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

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
//! 0x004A96B0 sub_main_004A96B0
extern "C" uint * sub_main_004A96B0(u8 *param_1,uint *param_2)
{
    u8* param_1_c18;
    u32 var_r3;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r1_3;

  param_1_c18 = param_1;
  u8 *param_1_c ;
  param_1_c = param_1_c18;
  uint *puVar1;
  s8 uVar3;
  byte *pbVar2;
  uint uVar4;
  
    var_r3 = 0;
  do {
    puVar1 = param_2;
    pbVar2 = (byte *)(param_1_c + uVar3 * 0x18);
        temp_r1 = param_1_c18 + 4;
    pbVar2 = (byte *)(param_1_c + uVar3 * 0x18);
    *puVar1 = (uint)pbVar2[4] | (uint)pbVar2[5] << 4 | (uint)pbVar2[6] << 8 |
              (uint)pbVar2[0xd] << 0x10 | (uint)pbVar2[0xe] << 0x14 | (uint)pbVar2[0xf] << 0x18;
        temp_r1_2 = temp_r1 + 4;
    int k93 = 0x16;
    puVar1[1] = *(ushort *)(pbVar2 + k93) | 0x804f0000;
    puVar1[2] = (uint)pbVar2[1] | (uint)pbVar2[2] << 4 | (uint)pbVar2[3] << 8 |
                (uint)pbVar2[10] << 0xc | (uint)pbVar2[0xb] << 0x10 | (uint)pbVar2[0xc] << 0x14;
    puVar1[3] = (uint)*pbVar2 | (uint)pbVar2[9] << 0x10;
    puVar1[4] = *(uint *)(pbVar2 + 0x12) & 0xffffff | (uint)pbVar2[0x15] << 0x18;
    puVar1[5] = (uint)pbVar2[7] | (uint)pbVar2[0x10] << 0x10;
        temp_r1_3 = temp_r1_2 + 4;
    uVar3 = uVar4;
  } while (uVar4 < 6);
  puVar1[6] = (uint)*(byte *)(param_1_c + 0x20) << 8 | (uint)*(byte *)(param_1_c + 0x29) << 0xc |
              (uint)*(byte *)(param_1_c + 0x38) << 9 | (uint)*(byte *)(param_1_c + 0x41) << 0xd |
              (uint)*(byte *)(param_1_c + 0x50) << 10 | (uint)*(byte *)(param_1_c + 0x59) << 0xe |
              (uint)*(byte *)(param_1_c + 0x59) << 0xb | (uint)*(byte *)(param_1_c + 0x71) << 0xf;
  puVar1[7] = 0x200e0;
  puVar1[8] = *(uint *)(param_1_c + 0x90) & 0xffffff | (uint)*(byte *)(param_1_c + 0x93) << 0x18;
  puVar1[9] = 0xf00fd;
  return puVar1 + 10;
}

