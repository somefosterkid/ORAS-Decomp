//! 0x004EED34 sub_main_004EED34
// fuzzy twin of 0x0026AA34 sub_main_0026AA34 (tools/g6/fuzzytwin.py, similarity 0.978)
// fuzzy twin of 0x004EED34 sub_main_004EED34 (tools/g6/fuzzytwin.py, similarity 0.978)
// fuzzy twin of 0x0026AA34 sub_main_004EED34 (tools/g6/fuzzytwin.py, similarity 0.978)
// fuzzy twin of 0x004EED34 sub_main_004EED34 (tools/g6/fuzzytwin.py, similarity 0.978)
// fuzzy twin of 0x004EEBEC sub_main_004EEBEC (tools/g6/fuzzytwin.py, similarity 0.791)
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171FCC(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_0026A66C(...);
extern u8 data_0059CFB8[];
extern u8 data_004EEC8C[];
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_StructorLayouts.h"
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
extern s32 data_0059E288;
extern "C" undefined4 sub_main_004EED34(u8 *param_1,undefined4 param_2,undefined4 param_3)
{
    u8 *iStack_20;
    s32 sp0;
    undefined4 param_3_c = param_3;
    s32 af_sp4[3];
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  
  u8 *uStack_1c;
  undefined4 uStack_18;
  
  iVar1 = sub_main_0017F058(param_1, param_2);
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 108));
  if (iVar1 == 0) {
    iStack_20 = data_004EEC8C;
    uStack_1c = data_0059CFB8;
    uStack_18 = 0x6f;
    sub_main_0026A66C((Unk_main_vtable_005D66D0 *)(param_1 + -0x68),&iStack_20, 0x6F, af_sp4);
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0xE8);
    if (iVar1 != 0x12d && iVar1 != 0x12e) {
      bVar3 = iVar1 == 0x133;
    } else {
      bVar3 = iVar1 == 0x12d || iVar1 == 0x12e;
    }
    if (!bVar3) {
                    /* WARNING: Could not recover jumptable at 0x004eea54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(**(int **)(param_1 + 0x7C) + 0x7C))
                        (*(int **)(param_1 + 0x7C),param_2,param_3_c);
      return uVar2;
    }
    sp0 = 0x80010004;
  }
  return uVar2;
}