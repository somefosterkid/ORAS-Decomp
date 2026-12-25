//! 0x0017C808 sub_main_0017C808
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" void sub_main_0015EB50(undefined1 *, int);
extern "C" void sub_main_001683F4(...);
extern "C" void sub_main_0016DF6C(...);
extern "C" void sub_main_00176C10(...);
extern "C" undefined4 sub_main_0017A4A8(void);
extern "C" void sub_main_0017C064(int, int);
extern "C" void sub_main_0017C2E0(int, float *, int);
extern int data_0017CA08;
extern int data_0017CA0C;
extern int data_0017CA10;
extern int data_0017CA14;
extern int data_0017CA18;
extern float data_0017CA1C;
extern float data_0017CA20;
extern undefined4 data_0017CA24;
extern int data_0017CA28;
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
extern s32 data_005A4F04;
extern s32 data_005A4F44;
extern s32 data_005A4F54;
extern s32 data_006173F0;
extern s32 sub_main_0017C060;
extern "C" void sub_main_0017C808(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5, undefined4 *param_6)
{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  float fStack_100;
  float fStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  float fStack_d0;
  float fStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  float fStack_a0;
  float fStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 auStack_70 [64];
  float fStack_30;
  float fStack_2c;
  float afStack_28 [2];
  
  uVar2 = sub_main_0017A4A8();
  sub_main_0015EB50(auStack_70,uVar2);
  iVar1 = data_0017CA08;
  sub_main_001683F4(*(int **)(data_0017CA08 + 0x48),
                    *(undefined4 *)(**(int **)(data_0017CA08 + 0x48) + 0xd54),auStack_70,auStack_70,
                    0);
  sub_main_0017C064(*(undefined4 *)(iVar1 + 0x48),2);
  sub_main_0016DF6C(data_0017CA0C,0x10,1);
    sub_main_0016DF6C( 0xEEC43A02, 0x30, 1);
  if (*(char *)(**(int **)(iVar1 + 0x48) + 0xd58) == '\0') {
    sub_main_0016DF6C(data_0017CA14,0x10,1);
  }
  sub_main_0010018C(&fStack_130,data_0017CA18,0x30,4);
  sub_main_00176C10(*(undefined4 *)(**(int **)(iVar1 + 0x48) + 0xc),&fStack_134,&fStack_30,
                    &fStack_2c,afStack_28);
  fVar3 = (float)(int)(param_1);
  fVar4 = (float)(int)(param_2);
  fVar5 = (float)(int)(param_3 + param_1);
  fVar6 = (float)(int)(param_4 + param_2);
  fStack_12c = data_0017CA20 - (fVar3 / (fStack_2c - fStack_134)) * data_0017CA1C;
  fStack_130 = data_0017CA20 - (fVar4 / (afStack_28[0] - fStack_30)) * data_0017CA1C;
  uStack_128 = data_0017CA24;
  fStack_fc = data_0017CA20 - (fVar5 / (fStack_2c - fStack_134)) * data_0017CA1C;
  fStack_d0 = data_0017CA20 - (fVar6 / (afStack_28[0] - fStack_30)) * data_0017CA1C;
  uStack_f8 = data_0017CA24;
  uStack_c8 = data_0017CA24;
  uStack_98 = data_0017CA24;
  uStack_124 = *param_6;
  uStack_120 = param_6[1];
  uStack_11c = param_6[2];
  uStack_118 = param_6[3];
  uStack_114 = *param_5;
  uStack_110 = param_5[1];
  uStack_f4 = *param_6;
  uStack_f0 = param_6[1];
  uStack_ec = param_6[2];
  uStack_e8 = param_6[3];
  uStack_e4 = param_5[2];
  uStack_e0 = param_5[3];
  uStack_c4 = *param_6;
  uStack_c0 = param_6[1];
  uStack_bc = param_6[2];
  uStack_b8 = param_6[3];
  uStack_b4 = param_5[4];
  uStack_b0 = param_5[5];
  uStack_94 = *param_6;
  uStack_90 = param_6[1];
  uStack_8c = param_6[2];
  uStack_88 = param_6[3];
  uStack_84 = param_5[6];
  uStack_80 = param_5[7];
  fStack_100 = fStack_130;
  fStack_cc = fStack_12c;
  fStack_a0 = fStack_d0;
  fStack_9c = fStack_fc;
  sub_main_0017C2E0(*(undefined4 *)(iVar1 + 0x48),&fStack_130,4);
  sub_main_0016DF6C(data_0017CA28,0x30,1);
  return;
}

