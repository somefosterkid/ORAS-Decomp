
//! DllBattle:0x0006F304 sub_DllBattle_0006F304
#include "types.h"
#include "DllBattle/Unk_DllBattle_00072018.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_00071F78(...);
extern "C" byte sub_DllBattle_00072018(...);
extern "C" void sub_DllBattle_00076190(...);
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
extern "C" void sub_DllBattle_0006F304(Unk_main_vtable_005DF560 *param_1,u8 *param_2,uint param_3,undefined4 *param_4)
{
  u8 *param_2_s = param_2;
  Unk_main_vtable_005DF560 *param_1_s = param_1;
  uint n = param_3;
  byte id;
  byte bVar1;
  uint uVar2;
  
  if (n == 0) {
    return;
  }
  id = *(byte *)(param_2 + 0x19);
  if (param_4 != (undefined4 *)0x0) {
    if (0x26 <= n) {
      sub_DllBattle_000003A8(0, 0, 0);
    }
    *param_4 = *(undefined4 *)(param_2 + n * 4 + 0x1c);
  }
  if (!(6 <= n)) {
    uVar2 = 1;
    for (;;) {
      *(undefined4 *)(param_2 + uVar2 * 4 + 0x1c) = 0;
      { undefined1 *at_1 = (undefined1 *)(param_2_s + uVar2 + 0xb4); *at_1 = 0; }
      if ((uVar2 & 0xffff) == 2) {
        *(undefined4 *)(param_2_s + 0x40) = 0;
        *(undefined1 *)(param_2_s + 0xbd) = 0;
      }
      uVar2 = uVar2 + 1;
     if (uVar2 >= 6) break; }
        sub_DllBattle_00071F78(M2C_FIELD(param_1, s32 *, 0xC), 0x11, id);
bVar1 = sub_DllBattle_00072018((Unk_DllBattle_00072018 *)((u8 *)param_1 + 0x120c),id);
    if (bVar1 == 10) {
      return;
    }
            sub_DllBattle_00071F78(M2C_FIELD(param_1, s32 *, 0xC), 0x3C, id, 0U);
    return;
  }
  else {
    sub_DllBattle_00076190((Unk_main_vtable_005DF560 *)param_2_s,n);
    sub_DllBattle_00071F78(*(undefined4 *)(param_1_s->unk_8 + 4),0x12,id,n);
    return;
  }
}

