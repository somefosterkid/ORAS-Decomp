//! 0x002C3BD0 sub_main_002C3BD0
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160294(int param_1);
extern "C" void sub_main_0016035C(int);
extern "C" int sub_main_002C5734(undefined4 *, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, int *, undefined2 *param_7);
extern u8 data_0066E88C[];
extern int data_006172A8;
extern int data_0066E880;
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
extern "C" int sub_main_002C3BD0(int *param_1,uint param_2,int *param_3,undefined2 *param_4,uint param_5, int param_6)
{
    s32 *sp8;
  int param_6_c = param_6;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uStack_3c;
  uint uStack_38;
  int *piStack_34;
  uint uStack_30;
  int *piStack_2c;
  undefined4 uStack_28; undefined2 *uStack_28_p;
  
  iVar1 = ((int)0xE10113EA);
  if (*(char *)(((int)&data_006172A8) + 1) == '\0') {
    return ((int)0xE0A113F8);
  }
  if (*param_1 == 0) {
    return iVar1;
  }
  piStack_34 = param_1;
    sp8 = param_3;
  piStack_2c = param_3;
  uStack_28_p = param_4;
  sub_main_00160294(((int)&data_0066E880));
  iVar4 = ((int)data_0066E88C);
  iVar5 = 0;
  while( true ) {
    iVar2 = ((int)data_0066E88C) + iVar5 * 0xc;
    if ((*(int *)(iVar2 + 4) == *param_1) && (*(char *)(iVar2 + 8) != '\0')) goto LAB_002c3a80;
    if ((*(int *)(iVar2 + 0x10) == *param_1) && (*(char *)(iVar2 + 0x14) != '\0')) break;
    iVar5 = iVar5 + 2;
    if (0xf < iVar5) {
LAB_002c3a80:
      if (iVar5 >= 0x10) {
        sub_main_0016035C(((int)&data_0066E880));
        iVar3 = iVar1;
      } else {
        sub_main_0016035C(((int)&data_0066E880));
        iVar2 = ((int)&data_006172A8);
        iVar3 = data_006172A8;
        if ((param_5 & 3) == 0) {
          if (((uStack_30 & 3) != 0) || (uStack_30 == 0)) {
            return ((int)0xE10113F1);
          }
          uStack_38 = param_5 >> 2;
          piVar6 = (int *)(iVar4 + iVar5 * 0xc);
          do {
            uStack_3c = *(undefined4 *)(iVar2 + 8);
            iVar4 = sub_main_002C5734(&uStack_3c,*param_1,uStack_30,uStack_38,param_5,param_3,
                                      param_4);
            if (((iVar4 < 0) || (*param_3 != 0)) || (param_6_c == 1)) {
              if (iVar4 != data_0066E880) {
                return iVar4;
              }
              return ((int)0xE0A113F8);
            }
            if (piVar6[1] == 0) {
              return iVar1;
            }
            armintr_svc36();
          } while ((u32)(-1) < (u32)(*piVar6));
          return iVar1;
        }
      }
      return iVar3;
    }
  }
  iVar5 = iVar5 + 1;
  goto LAB_002c3a80;
}

