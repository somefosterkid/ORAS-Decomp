//! 0x002C7D48 sub_main_002C7D48
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_DeletingDtors.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0011A198(...);
extern "C" int sub_main_0011A1CC(...);
extern "C" uint sub_main_00125918(...);
extern "C" undefined4 sub_main_002C6A54(...);
extern "C" undefined4 sub_main_002C6BB0(...);
extern "C" void sub_main_002C6BE8(...);
extern "C" uint sub_main_002C95D4(...);
extern "C" u32 sub_main_002C96F0(...);
extern "C" u32 sub_main_002C9AFC(...);
extern "C" uint sub_main_002C9C18(...);
extern "C" uint sub_main_002C9DEC(...);
extern "C" uint sub_main_002C9E5C(...);
extern "C" uint sub_main_002CA2FC(...);
extern "C" uint sub_main_002CA3F0(...);
extern "C" uint sub_main_002CADCC(...);
extern "C" int sub_main_002FF220(...);
extern int data_005AEC8C;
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
extern s32 data_005AEE80;
extern "C" uint sub_main_002C7D48(u8 *param_1,u8 *param_2,Unk_main_vtable_005DB174 *param_3, Unk_main_vtable_005D66D0 *param_4,int param_5)
{
  int param_5_c = param_5;
  bool bVar1;
  Unk_main_vtable_005D66D0 *pUVar2;
  uint uVar3;
  int iVar4;
  void **a0;
  Unk_main_vtable_005DB174 aUStack_44 [6];
  undefined4 uStack_2c;
  undefined4 auStack_28 [2];
  
  if ((param_1 != 0) && (param_2 != 0)) {
    pUVar2 = (Unk_main_vtable_005D66D0 *)(param_1 + 0xc);
    bVar1 = sub_main_002C96F0(pUVar2, param_2);
    if ((bVar1) && (bVar1 = sub_main_002C9AFC(pUVar2), bVar1)) {
      if (param_5_c == 0x80) {
        uVar3 = sub_main_00125918(0x1b, param_2, param_3, param_4);
      } else {
        uVar3 = sub_main_002CA2FC(param_2 + 4);
        if ((-1 < (int)uVar3) &&
           ((param_4 == (Unk_main_vtable_005D66D0 *)0x0 ||
            (uVar3 = sub_main_002CA3F0(param_4), -1 < (int)uVar3)))) {
          sub_main_002C6BE8(aUStack_44);
          if (param_3 == (Unk_main_vtable_005DB174 *)0x0) {
            sub_main_002C6BB0(aUStack_44,1, 1);
            param_3 = aUStack_44;
          }
          sub_main_002C6A54(param_3,4,&data_005AEC8C, 4);
          sub_main_002C6A54(param_3,3,&data_005AEC8C,4);
          bVar1 = param_4 != (Unk_main_vtable_005D66D0 *)0x0;
          if (bVar1) {
            a0 = &param_4->m_4;
          }
          uVar3 = sub_main_002C9E5C((byte *)(param_3 + 1));
          if (((-1 < (int)uVar3) && (uVar3 = sub_main_002C9C18(param_2 + 4), -1 < (int)uVar3)) &&
             ((param_4 == (Unk_main_vtable_005D66D0 *)0x0 ||
              (uVar3 = sub_main_002C9DEC((byte *)a0), -1 < (int)uVar3)))) {
            if ((iVar4 = sub_main_0011A1CC(&uStack_2c)) >= 0) {
              iVar4 = sub_main_002FF220(pUVar2);
              uVar3 = sub_main_002C95D4(uStack_2c,pUVar2,iVar4 + 1,bVar1,param_5_c);
            } else {
              uVar3 = sub_main_0011A198(auStack_28);
              if (-1 < (int)uVar3) {
                iVar4 = sub_main_002FF220(pUVar2);
                uVar3 = sub_main_002CADCC(auStack_28[0],pUVar2,iVar4 + 1,bVar1,param_5_c);
              }
            }
          }
        }
      }
    }
    else {
      uVar3 = sub_main_00125918(0x1a);
    }
    return uVar3;
  }
  uVar3 = sub_main_00125918();
  return uVar3;
}

