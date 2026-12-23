//! DllField:0x000D309C sub_DllField_000D309C
#include "types.h"
#include "DllField/FieldAnimStep.h"
#include "DllField/Unk_DllField_00001300_Obj.h"
#include "DllField/sub_DllField_000697F0.h"
#include "DllField/sub_DllField_00073FD0.h"
#include "DllField/Unk_DllField_struct_00069260.h"
#include "DllField/Unk_000735FC.h"
#include "Vec3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes





extern "C" u32 sub_DllField_000698DC(void *a0);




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

extern "C" u32 sub_DllField_000D309C(Unk_DllField_struct_00069260 *param_1) {
  bool bVar1;
  u32 uVar2;
  int iVar3;
  Unk_000735FC *self;
  float fVar4;
  Vec3 VStack_28;
  
  switch ((param_1->m_12a)) {
  case 0:
      {
    sub_DllField_00074630((FieldAnimStep *)(param_1),0,1, 1);
    uVar2 = sub_DllField_000698DC(param_1);
    sub_DllField_000697F0(param_1,uVar2);
    if (!(0.0 < param_1->m_130)) {
      param_1->m_130 = -4.0f;
      sub_DllField_000699C4((FieldAnimStep *)(param_1),0);
    }
    else {
      param_1->m_130 = 4.0f;
            sub_DllField_000699C4((FieldAnimStep *)(param_1), 1);
    }
    param_1->m_12c = 1;
    (param_1->m_12a) = (param_1->m_12a) + 1;
      }
      break;
  case 1:
      {
    if ((iVar3 = sub_DllField_00001260(param_1->m_98,1), iVar3 != 0)) {
    int k = 1;
    iVar3 = sub_DllField_000016F0(param_1->m_98,k);
    if (iVar3 != 0) {
      sub_DllField_00003990(param_1->m_98,k);
    }
    param_1->m_12a = 0;
    param_1->m_12c = 0;
    return 0;
  }
      }
      break;
  }
  fVar4 = param_1->m_130;
  sub_DllField_00073FD0(&VStack_28,param_1,0,8);
  bVar1 = false;
  VStack_28.x = VStack_28.x + fVar4;
  if (fVar4 < 0.0f && VStack_28.x < -140.0f) {
    bVar1 = true;
    VStack_28.x = -140.0;
  }
  else {
    if ((0.0 < fVar4) && (VStack_28.x > 140.0f)) {
      bVar1 = true;
      VStack_28.x = 140.0;
    }
  }
  Vec3 *pv = &VStack_28;
  self = (Unk_000735FC *)sub_DllField_00001300(param_1->m_98,8);
  sub_DllField_000735FC((Unk_DllField_00001300_Obj *)(self),pv);
  if (bVar1) {
    fVar4 = param_1->m_130;
    param_1->m_130 = -fVar4;
    if (!(-fVar4 <= 0.0)) {
      sub_DllField_000699C4((FieldAnimStep *)(param_1),1);
    }
    else {
      sub_DllField_000699C4((FieldAnimStep *)(param_1),0);
    }
  }
  return 1;
}
