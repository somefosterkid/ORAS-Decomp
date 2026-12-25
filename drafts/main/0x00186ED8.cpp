//! 0x00186ED8 sub_main_00186ED8
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DF63C.h"
#include "glob/Unk_data_00617298.h"
extern "C" Unk_data_00617298 data_00617298;
extern int data_0068A8EC;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int *sub_main_00132F60(int *);
extern "C" void sub_main_00133218(Unk_main_vtable_005DAE24 *, Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_0016008C(int);
extern "C" void sub_main_0018C4A4(int);
extern "C" uint sub_main_0018C5AC(...);
extern "C" void sub_main_0018C634(...);
extern int data_0061729D;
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
extern s32 data_004A97C4;
extern s32 data_006172A0;
extern s32 data_00952B80;
extern "C" void sub_main_00186ED8(int *param_1,Unk_main_vtable_005DF63C *param_2)
{
  uint uVar1;
  uint xo_r0;
  uint xo_r0_00;
  uint xo_r0_01;
  int xo_r1;
  int xo_r1_00;
  int xo_r1_01;
  int xo_r1_02;
  
  if (data_00617298.unk_0[2] != 0) {
    if ((uVar1 = sub_main_0018C5AC((undefined4 *)&data_0068A8EC)) != 0) {
      armintr_svc40();
      sub_main_0018C4A4(0x68a8ec);
      data_0061729D = 0;
      armintr_svc40();
      param_1[1] = xo_r1_00 - xo_r1 - (uint)(xo_r0 < uVar1);
      *param_1 = xo_r0 - uVar1;
      return;
    }
    data_00617298.unk_0[1] = 1;
  }
  if (data_00617298.unk_0[1] != 0) {
    sub_main_0016008C(0x6172a0);
    sub_main_00132F60((int *)0x6172a0);
  }
  if (data_00617298.unk_0[3] == 0) {
    sub_main_0018C634((undefined4 *)&data_0068A8EC, 0);
    armintr_svc40();
    sub_main_0018C4A4(0x68a8ec);
    data_0061729D = 0;
    armintr_svc40();
    *param_1 = xo_r0_01 - xo_r0_00;
    param_1[1] = xo_r1_02 - xo_r1_01 - (uint)(xo_r0_01 < xo_r0_00);
    return;
  }
}

