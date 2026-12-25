//! 0x0042FA90 sub_main_0042FA90
#include "types.h"
#include "armintr.h"
#include "main/Unk_main_flow_0014E3AC_A0.h"
#include "Unk_main_vtable_005DEBD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" int sub_main_0010EB4C(...);
extern "C" int sub_main_00145C20(void);
extern "C" void sub_main_00160294(...);
extern "C" uint sub_main_0016037C(Unk_main_vtable_005DEBD8 *);
extern "C" uint sub_main_001F11D4(void);
extern "C" bool sub_main_001F12EC(void);
extern "C" uint sub_main_001F1500(int);
extern "C" uint sub_main_001F15F8(int);
extern "C" uint sub_main_001F1A00(int);
#include "proto/sub_main_0042C770.h"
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
extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_main_00139DA4(...);
extern "C" s32 sub_main_001D7C0C(...);
extern "C" s32 sub_main_001ED894(...);
extern "C" s32 sub_main_003B68C0(...);
extern "C" s32 sub_main_0042D2B4(...);
extern "C" void sub_main_0042FA90(Unk_main_flow_0014E3AC_A0 *param_1)
{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 auStack_38 [4];
  uint uStack_28;
  uint uStack_24;
  
  iVar3 = param_1->m_30;
  sub_main_00160294(iVar3 + 0x218);
  *(undefined1 *)(iVar3 + 0x210) = 0;
  *(undefined4 *)(iVar3 + 0x214) = 0;
  _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar3 + 0x218);
  bVar1 = sub_main_001F12EC();
  if (bVar1) {
LAB_0042f89c:
    uVar2 = 0;
  }
  else {
    uVar2 = sub_main_001F11D4();
    if (-1 < (int)uVar2) {
      uVar2 = sub_main_001F1500(iVar3 + 4);
      if (-1 < (int)uVar2) goto LAB_0042f89c;
      sub_main_00145C20();
    }
    if (M2C_FIELD(param_1, s32 *, 0xB6C) != 0) {
        sub_main_003B68C0();
        _ZdlPv();
    }
    uVar2 = sub_main_001F15F8(iVar3 + 0x204);
    if ((-1 < (int)uVar2) && (uVar2 = sub_main_001F1A00(iVar3 + 4), -1 < (int)uVar2)) {
      sub_main_00160294(iVar3 + 0x218);
      *(undefined1 *)(iVar3 + 0x210) = 1;
      _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar3 + 0x218);
    }
    uStack_24 = uVar2;
    if (-1 < (int)uVar2) {
      sub_main_00160294(param_1 + 1);
      if (*(undefined4 **)(param_1->m_pad1 + 3) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(param_1->m_pad1 + 3))();
      }
      goto LAB_0042f9d4;
    }
    puVar4 = &uStack_24;
    sub_main_00160294(param_1 + 1);
    if (*(int *)(param_1->m_pad1 + 3) == 0) goto LAB_0042f9d4;
    auStack_38[0] = 0;
    sub_main_0010EB4C((uint)auStack_38);
    uVar2 = uStack_24;
  }
  if (uVar2 == 0xc9209f84) {
    auStack_38[0] = 0x76bf;
  }
  (**(code **)(**(int **)(param_1->m_pad1 + 3) + 4))
            (*(int **)(param_1->m_pad1 + 3),puVar4,auStack_38[0]);
LAB_0042f9d4:
  _ZN2nn3nex14RecursiveMutex6UnlockEv(param_1 + 1);
  return;
}

