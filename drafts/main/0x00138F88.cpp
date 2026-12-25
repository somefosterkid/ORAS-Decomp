//@flags: fpregO2
//! 0x00138F88 sub_main_00138F88
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00134F10(...);
extern "C" int sub_main_00134F44(...);
extern "C" undefined4 sub_main_00149E58(...);
extern "C" void sub_main_0014D17C(...);
extern int data_001396C0;
extern u32 data_001396C4[];
extern u32 data_001396C8[];
extern int data_001396CC;
extern int data_001390D4;
extern u32 data_001390D8[];
extern u32 data_001390DC[];
extern int data_001390E0;
static inline undefined4 ihget_ub_main_00138F88_0_c(u16 p) { return *(undefined4 *)(p + 0x14); }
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
extern s32 data_006173B4;
extern s32 data_006173B8;
extern s32 data_0066EC58;
extern "C" uint sub_main_00138F88(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4, undefined4 param_5)
{
  int *param_1_c2 = param_1;
  int *param_1_c = param_1_c2;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  u16 iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uStack_28;
  
  piVar4 = *(int **)(*param_1_c + 0x10);
  for (uVar2 = 0; uVar2 < (uint)piVar4[1]; uVar2 = uVar2 + 1) {
      if (*(int *)(*piVar4 + uVar2 * 0x48 + 4) == 0) {
        uStack_28 = param_4;
        if (&param_5 != (undefined4 *)0x28) {
          uStack_28 = uVar2;
        }
        if ((iVar6 = *piVar4 + uVar2 * 0x48) == 0) {
          return data_001396C0;
        }
        uVar9 = *data_001396C4;
        uVar8 = *data_001396C8;
        sub_main_00134F10(*(undefined4 *)(*param_1_c + 4));
        sub_main_00134F44(*(undefined4 *)(*param_1_c + 8));
        sub_main_0014D17C(iVar6,param_2,param_3,param_5);
        if (param_4 != 0) {
          uVar2 = 0;
          iVar7 = data_001390E0 + 500;
          do {
            iVar5 = *(int *)(iVar1 + uVar2 * 4);
            if ((iVar5 != 0) && (uVar2 < 8)) {
              if (*(char *)(iVar6 + uVar2 + 0x18) == '\0') {
                uVar3 = sub_main_00149E58(ihget_ub_main_00138F88_0_c(iVar6),iVar7 + uVar2 * 0x40,iVar5);
                *(undefined4 *)(iVar6 + uVar2 * 4 + 0x20) = uVar3;
                *(undefined1 *)(iVar6 + uVar2 + 0x18) = 1;
              }
            }
            uVar2 = uVar2 + 1;
          } while (uVar2 < 8);
        }
        sub_main_00134F10(uVar9);
        sub_main_00134F44(uVar8);
        return uStack_28;
      }
  }
    return 0xFFFFU;
}

