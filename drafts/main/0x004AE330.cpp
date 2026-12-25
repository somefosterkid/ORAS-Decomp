//! 0x004AE330 sub_main_004AE330
#include "types.h"
#include "Unk_main_vtable_005D4EAC.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN21Unk_main_Member18627CD1Ev(...);
extern "C" short * sub_main_001001E0(...);
extern "C" undefined4 * sub_main_0017F3C8(...);
extern "C" int sub_main_0017F424(...);
extern "C" ushort * sub_main_002B30B4(...);
extern "C" short * sub_main_002B31A0(...);
extern int data_00599218;
extern int data_00599290;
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
extern "C" s32 sub_main_0018627C(void* obj);
extern s32 data_00599294;
extern "C" undefined4 sub_main_004AE330(u8 *param_1,Unk_main_vtable_005D4EAC *param_2,Unk_main_vtable_005DAC48 *param_3)
{
    s32 sp8;
    s32 sp10;
  Unk_main_vtable_005DAC48 *param_3_c = param_3;
  int iVar1;
  int iVar2;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [12];
  
  sub_main_0017F3C8(auStack_48);
  iVar2 = *(int *)(*(int *)(param_1 + 0x4c) + 8);
  while (iVar2 != *(int *)(param_1 + 0x4c)) {
    sub_main_002B31A0(auStack_28,auStack_48,iVar2 + 0x10);
    sub_main_002B30B4(auStack_30,auStack_28,&data_00599290);
    sub_main_002B31A0(auStack_38,auStack_30,iVar2 + 0x18);
        sub_main_002B30B4(&sp8, &sp10, &data_00599290);
    sub_main_0017F424(auStack_48,auStack_40);
    _ZN21Unk_main_Member18627CD1Ev(auStack_40);
    _ZN21Unk_main_Member18627CD1Ev(auStack_38);
    _ZN21Unk_main_Member18627CD1Ev(auStack_30);
    _ZN21Unk_main_Member18627CD1Ev(auStack_28);
    iVar1 = *(int *)(iVar2 + 0xc);
    if (*(int *)(iVar2 + 0xc) == 0) {
      iVar1 = *(int *)(iVar2 + 4);
      if (iVar2 == *(int *)(iVar1 + 0xc)) {
        do {
          iVar2 = iVar1;
          iVar1 = *(int *)(iVar2 + 4);
        } while (iVar2 == *(int *)(iVar1 + 0xc));
      }
      if (*(int *)(iVar2 + 0xc) != iVar1) {
        iVar2 = iVar1;
      }
    }
    else {
      do {
        iVar2 = iVar1;
        iVar1 = *(int *)(iVar2 + 8);
      } while (*(int *)(iVar2 + 8) != 0);
    }
  }
  sub_main_001001E0(param_2,uStack_44,param_3_c);
  (param_2->unk_8 + (int)param_3_c * 2 + -10)[0] = 0;
  (param_2->unk_8 + (int)param_3_c * 2 + -10)[1] = 0;
  _ZN21Unk_main_Member18627CD1Ev(auStack_48);
  return 1;
}

