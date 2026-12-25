//@flags: fpreg
//! DllField:0x0006FB98 sub_DllField_0006FB98
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_DllField_00003C78(...);
//! DllField:0x0006FB98 sub_DllField_0006FB98
typedef long long s64;
typedef unsigned long long u64;
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))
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
#include "Unk_FieldUnit_0016BD7C.h"
extern "C" void sub_DllField_000005E8(s32 obj, const Unk_Key16_0016BD7C *key);
extern "C" s32 sub_DllField_00000278(int);
#include "DllField/Unk_DllField_vtable_0010AFE8.h"
//! DllField:0x0006FB98 sub_DllField_0006FB98
extern "C" undefined4 sub_DllField_0006FB98(u8 *param_1,undefined4 param_2,int param_3,undefined1 param_4)
{
  undefined4 param_2_c = param_2;
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0x28);
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[6] = 0;
  puVar3[7] = 0;
  puVar3[8] = 0;
  puVar3[9] = 0;
  puVar3[10] = 0;
  puVar3[0xb] = 0;
  puVar3[0xc] = 0;
  puVar3[0xd] = 0;
    Unk_Key16_0016BD7C key = sub_DllField_000005A0(*(Unk_FieldUnit_0016BD7C **)(param_1 + 0x70));
    sub_DllField_000005E8(*(s32 *)(param_1 + 0x58), &key);
  if (!(param_3 == 0)) {
    *(undefined1 *)(puVar3 + 4) = 0;
  } else {
    *(undefined1 *)(puVar3 + 4) = 3;
  }
  *(Unk_Key16_0016BD7C *)(puVar3 + 6) = sub_DllField_000005A0(*(Unk_FieldUnit_0016BD7C **)(param_1 + 0x70));
  puVar3[10] = param_2_c;
  bVar1 = (byte)param_3 ^ 1;
  puVar3[1] = *(undefined4 *)(param_1 + 0x2c);
  puVar3[2] = *(undefined4 *)(param_1 + 0x5c);
  puVar3[3] = *(undefined4 *)(param_1 + 0x60);
  *puVar3 = *(undefined4 *)(param_1 + 0x54);
  *(undefined1 *)(puVar3 + 0xb) = param_4;
  *(byte *)((int)puVar3 + 0x2f) = bVar1;
  *(byte *)((int)puVar3 + 0x2d) = bVar1;
  piVar2 = (int *)sub_DllField_00003C78(*(undefined4 *)(param_1 + 0x1c),puVar3);
  *(int **)(param_1 + 0x7c) = piVar2;
  *(int **)(param_1 + 0x20) = piVar2;
  (**(code **)(*piVar2 + 8))(piVar2,*(undefined4 *)(param_1 + 0x1c));
  return 1;
}

