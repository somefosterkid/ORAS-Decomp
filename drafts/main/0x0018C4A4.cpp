//@flags: O2
//! 0x0018C4A4 sub_main_0018C4A4
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DF63C.h"
extern "C" int sub_00145334(...);
extern int data_0068A89C;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017E458(void);
extern "C" int sub_main_0018E814(...);
extern "C" void sub_main_0018E840(...);
extern "C" void sub_main_00190A38(...);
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
extern "C" u8 data_0068BEF0;
extern "C" void sub_main_0018C4A4(u8 *param_1)
{
    u8 var_r6;
  u8 *param_1_c = param_1;
  short sVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  Unk_DllField_vtable_00107604 *xo_r3;
  uint uVar5;
  undefined8 uVar6;
  
  iVar2 = sub_main_0017E458();
  if ((iVar2 != 0) && (*(char *)(param_1_c + 0x1318) != '\0')) {
    uVar4 = 1;
    sVar1 = **(short **)(param_1_c + (~(uint)*(ushort *)(param_1_c + 0x131a) & 1) * 4 + 0x1098);
    if (sVar1 != 0) {
            var_r6 = 0;
      if (sVar1 == -1) {
        uVar4 = 2;
      }
      *(short *)(param_1_c + 0x131a) = sVar1 + 1;
      if (sVar1 == -1) {
        *(undefined2 *)(param_1_c + 0x131a) = uVar4;
      }
      *(ushort *)(param_1_c + 0x131c) = *(ushort *)(param_1_c + 0x131a) & 1;
      do {
        sub_main_00190A38(0x68bef0,uVar5,
                          *(Unk_main_vtable_005DF63C **)
                           (param_1_c + (uint)*(ushort *)(param_1_c + 0x131c) * 0x60 +
                            (uVar5 & 0xff) * 4 + 0x1170));
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < 0x18);
      uVar6 = sub_00145334((Unk_DllField_vtable_00107604 *)(param_1_c + 0x1324),
                           *(Unk_DllField_vtable_00107604 **)
                            (param_1_c + (uint)*(ushort *)(param_1_c + 0x131c) * 4 + 0x1310),
                           (Unk_main_vtable_005D66D0 *)0x260,xo_r3);
      uVar5 = (uint)((ulonglong)uVar6 >> 0x20);
      piVar3 = *(int **)(param_1_c + 0x14);
      if (piVar3 != (int *)0x0) {
        uVar5 = (uint)*(byte *)(piVar3 + 4);
      }
      if (piVar3 != (int *)0x0 && uVar5 != 0) {
        sub_main_0018E840(piVar3,*(Unk_main_vtable_005D66D0 **)
                                  (param_1_c + (uint)*(ushort *)(param_1_c + 0x131c) * 4 + 0x1300),0xa0)
        ;
      }
      sub_main_0018E814(&data_0068A89C);
      return;
    }
  }
  return;
}

