//! DllBattleMatch:0x000047FC sub_DllBattleMatch_000047FC
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_DllBattleMatch_000003EC(...);
extern "C" const void *sub_DllBattleMatch_000003F4(...);
extern "C" undefined2 sub_DllBattleMatch_000004B4(const void*);
extern "C" byte sub_DllBattleMatch_000004BC(const void *);
extern "C" byte sub_DllBattleMatch_000004CC(const void *);
extern "C" int sub_DllBattleMatch_000004DC(Unk_DllField_vtable_00107604 *, int);
extern "C" undefined2 sub_DllBattleMatch_000004E4(void);
extern "C" byte sub_DllBattleMatch_000004EC(const void *);
extern "C" int sub_DllBattleMatch_000004F4(const void *);
extern "C" undefined2 sub_DllBattleMatch_000004FC(const void*, u32);
extern "C" int sub_DllBattleMatch_00000504(const void *);
extern "C" byte sub_DllBattleMatch_0000050C(const void *);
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
extern "C" void sub_DllBattleMatch_000047FC(Unk_DllField_vtable_00107604 *param_1,int param_2,Unk_main_vtable_005DAC48 *param_3, Unk_main_vtable_005D66D0 *param_4,Unk_main_vtable_005D66D0 *param_5)
{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  const void *uVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  
  sub_DllBattleMatch_000004DC(param_1,0x180);
  uVar3 = sub_DllBattleMatch_000003EC(param_3);
  uVar11 = 0;
  if (uVar3 != 0) {
    do {
      uVar4 = sub_DllBattleMatch_000003F4(param_3,uVar11);
      uVar2 = sub_DllBattleMatch_000004E4();
      pbVar9 = param_1->m_unk04 + uVar11 * 0xc + -4;
      *(undefined2 *)pbVar9 = uVar2;
      bVar1 = sub_DllBattleMatch_000004EC(uVar4);
      pbVar9[2] = bVar1;
      bVar1 = sub_DllBattleMatch_000004CC(uVar4);
      pbVar9[3] = bVar1;
      iVar5 = sub_DllBattleMatch_000004F4(uVar4);
      uVar10 = 0;
      if (0 < iVar5) {
        do {
          uVar2 = sub_DllBattleMatch_000004FC(uVar4,uVar10 & 0xff);
          uVar8 = uVar10 + 1;
          *(undefined2 *)(pbVar9 + (uVar10 + 2) * 2) = uVar2;
          iVar5 = sub_DllBattleMatch_000004F4(uVar4);
          uVar10 = uVar8;
        } while ((int)uVar8 < iVar5);
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar3);
  }
  uVar11 = sub_DllBattleMatch_000003EC(param_4);
  uVar3 = 0;
  if (uVar11 != 0) {
    do {
      uVar4 = sub_DllBattleMatch_000003F4(param_4,uVar3);
      uVar2 = sub_DllBattleMatch_000004E4();
      *(undefined2 *)(param_1->m_unk04 + uVar3 * 0xc + 0x44) = uVar2;
      bVar1 = sub_DllBattleMatch_000004EC(uVar4);
      bVar1 = sub_DllBattleMatch_000004CC(uVar4);
      param_1->m_unk04[uVar3 * 0xc + 0x48] = bVar1;
      bVar1 = sub_DllBattleMatch_000004BC(uVar4);
      param_1->m_unk04[uVar3 * 0xc + 0x47] = bVar1;
      iVar5 = sub_DllBattleMatch_00000504(uVar4);
      *(uint *)(param_1->m_unk04 + uVar3 * 0xc + 0x48) =
           *(uint *)(param_1->m_unk04 + uVar3 * 0xc + 0x48) & 0xff0000ff | iVar5 << 8;
      bVar1 = sub_DllBattleMatch_0000050C(uVar4);
      param_1->m_unk04[uVar3 * 0xc + 0x4b] = bVar1;
      uVar2 = sub_DllBattleMatch_000004B4(uVar4);
      uVar10 = uVar3 + 1;
      *(undefined2 *)(param_1->m_unk04 + uVar3 * 0xc + 0x4c) = uVar2;
      uVar3 = uVar10;
    } while (uVar10 < uVar11);
  }
  uVar11 = sub_DllBattleMatch_000003EC(param_5);
  uVar3 = 0;
  if (uVar11 != 0) {
    do {
      uVar4 = sub_DllBattleMatch_000003F4(param_5,uVar3);
      uVar2 = sub_DllBattleMatch_000004E4();
      *(undefined2 *)(param_1->m_unk04 + uVar3 * 0xc + 0x8c) = uVar2;
      bVar1 = sub_DllBattleMatch_000004EC(uVar4);
      param_1->m_unk04[uVar3 * 0xc + 0x8e] = bVar1;
      bVar1 = sub_DllBattleMatch_000004CC(uVar4);
      param_1->m_unk98[uVar3 * 0xc + -4] = bVar1;
      bVar1 = sub_DllBattleMatch_000004BC(uVar4);
      param_1->m_unk04[uVar3 * 0xc + 0x8f] = bVar1;
      iVar5 = sub_DllBattleMatch_00000504(uVar4);
      *(uint *)(param_1->m_unk98 + uVar3 * 0xc + -4) =
           *(uint *)(param_1->m_unk98 + uVar3 * 0xc + -4) & 0xff0000ff | iVar5 << 8;
      bVar1 = sub_DllBattleMatch_0000050C(uVar4);
      param_1->m_unk98[uVar3 * 0xc + -1] = bVar1;
      uVar2 = sub_DllBattleMatch_000004B4(uVar4);
      uVar10 = uVar3 + 1;
      *(undefined2 *)(param_1->m_unk98 + uVar3 * 0xc) = uVar2;
      uVar3 = uVar10;
    } while (uVar10 < uVar11);
  }
  if (param_2 != 0) {
    iVar5 = 0;
    do {
      iVar7 = iVar5 + 1;
      puVar6 = (undefined2 *)(param_2 + iVar5 * 10);
      *(undefined2 *)(param_1->m_unk98 + iVar5 * 10 + 0x40) = *puVar6;
      *(undefined2 *)(param_1->m_unk98 + iVar5 * 10 + 0x42) = puVar6[1];
      *(undefined2 *)(param_1->m_unk98 + iVar5 * 10 + 0x44) = puVar6[2];
      *(undefined2 *)(param_1->m_unk98 + iVar5 * 10 + 0x46) = puVar6[3];
      *(undefined2 *)(param_1->m_unk98 + iVar5 * 10 + 0x48) = puVar6[4];
      *(undefined2 *)(param_1->m_unk98 + iVar5 * 10 + 0x7c) = puVar6[0x1e];
      *(undefined2 *)(param_1->m_unk98 + iVar5 * 10 + 0x7e) = puVar6[0x1f];
      *(undefined2 *)(param_1->m_unk98 + iVar5 * 10 + 0x80) = puVar6[0x20];
      *(undefined2 *)(param_1->m_unk98 + iVar5 * 10 + 0x82) = puVar6[0x21];
      *(undefined2 *)(param_1->m_unk98 + iVar5 * 10 + 0x84) = puVar6[0x22];
      iVar5 = iVar7;
    } while (iVar7 < 6);
  }
  return;
}

