//! 0x0014A134 sub_main_0014A134
#include "types.h"
#include "Unk_DList.h"
#include "Unk_main_vtable_005DB6D4.h"
extern "C" int sub_0017A868(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); if (!(((a ^ b) & (a ^ r)) < 0)) return 0; return 1; }
extern "C" void sub_main_0017A828(int *param_1,int *param_2);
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
extern "C" s32 sub_main_0017A868(u8 *, s32 *, u8 *);
static void sub_main_0014A134_body(u8 *param_1, u8 *param_2, s32 k0) {
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  sub_main_0017A828((int *)((Unk_DList *)(param_1 + 0xc)),(int *)((Unk_DNode *)(param_2 + 0x104)));
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)(param_1 + 0x10)) {
    iVar2 = (uint)*(byte *)(param_2 + 0x99) + *(int *)(param_2 + 0x50);
    do {
      if (*(char *)(param_1 + 0x58) == '\0') {
        iVar4 = k0;
        iVar3 = iVar2 + -0x7f;
        if (0x7f >= iVar2) {
          iVar4 = iVar2;
                iVar5 = iVar4;
        }
        iVar5 = 0;
        if (iVar3 < 0 == (0x7f < iVar2 && SBORROW4(iVar2,0x7f))) {
          iVar5 = iVar4;
        }
        iVar3 = piVar1[-0x2d] + (uint)*(byte *)((int)piVar1 + -0x6b);
        if (iVar3 < 0x80) {
          if (iVar3 < 0) {
            iVar3 = 0;
          }
        }
        else {
          iVar3 = k0;
        }
        if (iVar5 < iVar3) break;
      }
      else {
        iVar4 = k0;
        iVar3 = iVar2 + -0x7f;
        if (0x7f >= iVar2) {
          iVar4 = iVar2;
          iVar3 = iVar2;
        }
        iVar5 = 0;
        if (iVar3 < 0 == (0x7f < iVar2 && SBORROW4(iVar2,0x7f))) {
          iVar5 = iVar4;
        }
        iVar3 = piVar1[-0x2d] + (uint)*(byte *)((int)piVar1 + -0x6b);
        if (iVar3 < 0x80) {
          if (iVar3 < 0) {
            iVar3 = 0;
          }
        }
        else {
          iVar3 = k0;
        }
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)(param_1 + 0x10));
  }
  sub_0017A868((Unk_main_vtable_005DB6D4 *)(param_1 + 0xc),(int)piVar1,(int *)(param_2 + 0x104));
  return;
}

extern "C" void sub_main_0014A134(u8 *param_1,u8 *param_2) {
    sub_main_0014A134_body(param_1, param_2, 127);
}

