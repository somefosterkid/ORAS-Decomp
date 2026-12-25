//@flags: O2
//! 0x001FA020 sub_main_001FA020
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DEBD8.h"
extern int data_0062AB98;
extern u32 *data_0062ABB4;
extern u32 *data_0062ABB0;
extern u32 *data_0068A540;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00133218(...);
extern "C" uint sub_main_0016037C(Unk_main_vtable_005DEBD8 *);
extern "C" void sub_main_001FAB94(Unk_main_vtable_005DEBD8 * *);
extern "C" void sub_main_001FACA8(Unk_main_vtable_005DEBD8 * *, int);
extern "C" int sub_main_001FAD14(void);
extern "C" uint sub_main_001FB574(Unk_main_vtable_005DAE24 *, int);
extern "C" uint sub_main_001FB930(Unk_main_vtable_005DAE24 *, int, uint *, int *, int);
extern "C" undefined8 sub_main_00300CDC(Unk_main_vtable_005DAE24 *, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005DDC08 *, Unk_main_vtable_005DAE24 *);
extern "C" undefined4 * sub_main_003016E0(...);
extern int data_0068A4EC;
extern char data_0068A4EE;
extern bool data_0068A4EF;
extern uint data_0068A4F0;
extern bool data_0068A4F4;
extern int data_0068A4F8;
extern int data_0068A4FC;
extern int data_0068A500;
extern int data_0068A504;
extern int data_0068A53C;
extern int data_0068A544;
extern int data_0068A545;
extern int data_0068A549;
extern int data_0068A54D;
extern int data_0068A551;
extern int data_0068A555;
extern int data_0068A559;
extern int data_0068A55D;
extern int data_0068A561;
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
extern "C" s32 sub_main_0040F200(s32, s32, s32, s32, s32, s32, s32);
extern "C" s32 sub_main_00416230(s32 *, u8 *, int);
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005E1930.h"
extern "C" uint sub_main_001FA020(uint param_1,uint param_2,Unk_main_vtable_005DAC48 *param_3, Unk_main_vtable_005DDC08 *param_4)
{
  Unk_main_vtable_005DEBD8 *pUVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  Unk_main_vtable_005DAE24 *xo_r3;
  bool bVar6;
  bool bVar7;
  undefined8 uVar8;
  Unk_main_vtable_005DEBD8 *pUStack_34;
  uint uStack_30;
  int aiStack_2c [2];
    s32 var_r0;
  
  sub_main_003016E0(0x68a53c,300);
  data_0068A53C = param_2;
  data_0068A540 = (u32 *)(param_4);
  data_0068A544 = (byte)param_1;
  uVar8 = sub_main_00300CDC((Unk_main_vtable_005DAE24 *)0x68a565,param_3,param_4,xo_r3);
  pUStack_34 = (Unk_main_vtable_005DEBD8 *)0x0;
  sub_main_001FACA8(&pUStack_34,(int)((ulonglong)uVar8 >> 0x20));
  sub_main_001FAD14();
  armintr_svc25();
  if ((int)pUStack_34 < 0) {
    sub_main_0016037C(pUStack_34);
  }
  pUVar1 = pUStack_34;
  armintr_svc36();
  if ((int)pUStack_34 < 0) {
    sub_main_0016037C(pUStack_34);
  }
  if (((uint)pUVar1 & 0x3ff) == 0x3fe) {
    uVar4 = 0xc8810c11;
  }
  else {
    uVar3 = sub_main_001FB930((Unk_main_vtable_005DAE24 *)0x68a4ec,0x50,&uStack_30,aiStack_2c,1);
    uVar4 = uVar3;
    if (-1 < (int)uVar3) {
      bVar6 = uStack_30 == 0x1c;
      if (bVar6) {
        uStack_30 = (uint)(byte)data_0068A4EC;
      }
      if (bVar6 && uStack_30 == 0x49) {
        cVar2 = ((u8)((ulonglong)(data_0068A4EC) >> 8));
        if (((u8)((ulonglong)(data_0068A4EC) >> 8)) == 'C') {
          cVar2 = data_0068A4EE;
        }
        if (((u8)((ulonglong)(data_0068A4EC) >> 8)) == 'C' && cVar2 == 'S') {
          bVar6 = data_0068A4EF == 0;
          uVar4 = (uint)data_0068A4EF;
          if (bVar6) {
            uVar4 = data_0068A4F0;
          }
          bVar7 = bVar6 && uVar4 == param_2;
          if (bVar6 && uVar4 == param_2) {
            bVar7 = data_0068A4F4 == param_1;
          }
          if (bVar7) {
            data_0068A555 = data_0068A4F8;
            data_0068A559 = data_0068A4FC;
            data_0068A55D = data_0068A500;
            data_0068A561 = data_0068A504;
            sub_main_00133218(data_0062ABB0,data_0062ABB4);
            sub_main_001FAB94(&pUStack_34);
            data_0068A4EC = 0x4349;
            data_0068A4EE = 'S';
            cVar2 = '\x01';
            data_0068A4EF = 1;
            armintr_svc40();
            iVar5 = 0;
            data_0068A4F0 = param_2;
            data_0068A4F4 = (byte)param_1;
            do {
              cVar2 = cVar2 * 'e' + -0x3d;
              *(char *)(iVar5 + 0x68a545) = cVar2;
              iVar5 = iVar5 + 1;
            } while (iVar5 < 0x10);
            data_0068A4F8 = data_0068A545;
            data_0068A4FC = data_0068A549;
            data_0068A500 = data_0068A54D;
            data_0068A504 = data_0068A551;
            uVar4 = sub_main_001FB574((Unk_main_vtable_005DAE24 *)0x68a4ec,0x1c);
            if (-1 < (int)uVar4) {
              armintr_svc36();
              if ((int)pUStack_34 < 0) {
                sub_main_0016037C(pUStack_34);
              }
              data_0062AB98 = 1;
              uVar4 = uVar3;
            }
            goto joined_r0x001f9f14;
          }
        }
      }
    }
  }
joined_r0x001f9f14:
    var_r0 = 0;
    return var_r0;
}

