//@flags: fpreg
//! 0x0020C8F8 sub_main_0020C8F8
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"
extern int data_0066AB78;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" int sub_main_00171F48(void);
extern "C" int sub_main_00179A00(...);
extern "C" undefined4 sub_main_0026462C(...);
extern int data_00599C60;
extern int data_006699F0;
extern uint data_006699F4;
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
extern s32 data_00599C60;
extern s32 data_006699E8;
extern "C" void sub_main_0020C8F8(u8 *param_1,int *param_2,int param_3)
{
    s32 temp_r0;
    u8 temp_r1;
    int *p_data_00599BE8 = &data_00599C60;
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_3 == 0) {
    (**(code **)(*param_2 + 0x24))(param_2,2);
    (**(code **)(*param_2 + 0x24))(param_2,1);
    (**(code **)(*param_2 + 0x24))(param_2,3);
                    /* WARNING: Could not recover jumptable at 0x0020c8b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_2 + 0x24))(param_2,4);
    return;
  }
  if (param_3 == 1) {
    iVar2 = (**(code **)(*param_2 + 0x24))(param_2,1);
    uVar1 = data_006699F4;
    if ((iVar2 != 0) &&
       ((iVar2 = (**(code **)(*param_2 + 0xc))(param_2), iVar2 == 8 ||
        (iVar2 = (**(code **)(*param_2 + 0xc))(param_2), uVar1 = data_006699F4, iVar2 == 6)))) {
            temp_r0 = sub_main_00171F48();
            temp_r1 = M2C_FIELD(param_1, u8 *, 0x87);
            if (temp_r0 == 0) {
                M2C_FIELD(&data_006699E8, s32 *, 0xC) = (s32) temp_r1;
            } else {
                *(s32 *)(M2C_FIELD(&data_006699E8, s32 *, 8) + (temp_r0 * 4)) = (s32) temp_r1;
            }
    }
    data_006699F4 = uVar1;
    (**(code **)(*param_2 + 0x24))(param_2,2);
    (**(code **)(*param_2 + 0x24))(param_2,3);
    iVar2 = (**(code **)(*param_2 + 0x24))(param_2,4);
    if ((iVar2 != 0) &&
       ((iVar2 = (**(code **)(*param_2 + 0xc))(param_2), iVar2 == 8 ||
        (iVar2 = (**(code **)(*param_2 + 0xc))(param_2), iVar2 == 6)))) {
      uVar3 = sub_main_00171F48();
      iVar2 = sub_main_001712AC(&data_0066AB78,4,uVar3);
      sub_main_0026462C((short *)(*(int *)(iVar2 + 0x28) + 0x88),
                        (Unk_main_vtable_005DAC48 *)(param_1 + 0x1ac));
      uVar3 = sub_main_00171F48();
      iVar2 = sub_main_001712AC(&data_0066AB78,4,uVar3);
      if ((Unk_main_vtable_005D66D0 *)(param_1 + 0x9ac) == (Unk_main_vtable_005D66D0 *)0x0) {
        sub_main_00179A00(*(int *)(iVar2 + 0x28) + 0x8c,(Unk_main_vtable_005D66D0 *)p_data_00599BE8);
      }
      else {
        sub_main_00179A00(*(int *)(iVar2 + 0x28) + 0x8c,
                          (Unk_main_vtable_005D66D0 *)(param_1 + 0x9ac));
      }
      uVar3 = sub_main_00171F48();
      iVar2 = sub_main_001712AC(&data_0066AB78,4,uVar3);
      if ((Unk_main_vtable_005D66D0 *)(param_1 + 0xaac) != (Unk_main_vtable_005D66D0 *)0x0) {
        sub_main_00179A00(*(int *)(iVar2 + 0x28) + 0x94,
                          (Unk_main_vtable_005D66D0 *)(param_1 + 0xaac));
        return;
      }
      sub_main_00179A00(*(int *)(iVar2 + 0x28) + 0x94,(Unk_main_vtable_005D66D0 *)p_data_00599BE8);
      return;
    }
  }
  return;
}

