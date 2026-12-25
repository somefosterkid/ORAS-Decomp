//! DllPssCharaMenu:0x00000D28 sub_DllPssCharaMenu_00000D28
#include "types.h"
#include "DllPssCharaMenu/Unk_DllPssCharaMenu_vtable_000042BC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPssCharaMenu_000001D0(...);
extern "C" int sub_DllPssCharaMenu_000001F8(...);
extern "C" uint sub_DllPssCharaMenu_00000200(...);
extern "C" int * sub_DllPssCharaMenu_00000208(...);
extern "C" int sub_DllPssCharaMenu_00000240(...);
extern "C" int sub_DllPssCharaMenu_00000258(...);
extern "C" undefined4 sub_DllPssCharaMenu_00000278(...);
extern "C" int sub_DllPssCharaMenu_00000280(...);
extern "C" void sub_DllPssCharaMenu_000022CC(...);
//! DllPssCharaMenu:0x00000D28 sub_DllPssCharaMenu_00000D28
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
extern "C" void sub_DllPssCharaMenu_00000D28(Unk_DllPssCharaMenu_vtable_000042BC *param_1)
{
  Unk_DllPssCharaMenu_vtable_000042BC*param_1_c = param_1;
  byte bVar1;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined1 auStack_70_s[98];
  
  sub_DllPssCharaMenu_00000280(auStack_70_s, sub_DllPssCharaMenu_00000278(param_1->m_2c), 0x68);
  if (auStack_70_s[0x52] == '\x19' || auStack_70_s[0x52] == '\x18') {
    if (param_1->m_c != 0) {
      iVar3 = sub_DllPssCharaMenu_000001F8();
      param_1->m_38.m_0[1] = *(uint *)(iVar3 + 0x28);
      uVar4 = sub_DllPssCharaMenu_00000200(iVar3);
      param_1_c->m_38.m_0[2] = uVar4;
      uVar4 = *(uint *)((int)param_1_c->m_4 + 0xc);
      param_1_c->m_38.m_0[3] = 0;
      param_1_c->m_38.m_0[0] = uVar4;
      param_1_c->m_38.m_18 = 5;
      param_1_c->m_38.m_10 = 0;
      param_1_c->m_38.m_14 = 0;
      param_1_c->m_38.m_19 = 0;
      param_1_c->m_38.m_1a = 0;
      u32 *a_19 = param_1_c->m_38.m_0;
      Unk_DllPssCharaMenu_vtable_000042BC * param_1_c_t11 = param_1_c;
      piVar5 = (int *)sub_DllPssCharaMenu_00000208(param_1_c_t11->m_30,a_19);
      param_1_c->m_54 = (PssCharaMenuHandler *)piVar5;
      (**(code **)(*piVar5 + 8))(piVar5,param_1_c->m_30);
    }
    sub_DllPssCharaMenu_000001D0(param_1_c->m_c,0);
    bVar1 = 3;
  }
  else {
    iVar3 = sub_DllPssCharaMenu_00000240();
    if (iVar3 == 0) {
    sub_DllPssCharaMenu_000022CC(param_1, 0x14F);
      param_1->m_8 = 6;
      if (param_1->m_c != 0) {
        sub_DllPssCharaMenu_000001D0(param_1->m_c,0);
      }
      return;
    }
    iVar3 = sub_DllPssCharaMenu_00000258(param_1->m_2c);
    if (iVar3 != 0) {
      *(undefined1 *)((int)param_1_c->m_4 + 0x1c) = 4;
      param_1_c->m_28 = 1;
    }
    bVar1 = 1;
  }
  param_1_c->m_8 = bVar1;
  return;
}

