//@flags: fpregNoai
//! DllTownmap:0x00001234 sub_DllTownmap_00001234
#include "types.h"
#include "Vec3.h"

// kept for its caller
namespace u_00001C10 {
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTownmap_00000278(...);
extern "C" int sub_DllTownmap_000002C0(int, int);
extern "C" int sub_DllTownmap_000003B0(int);
extern "C" int sub_DllTownmap_000003B8(int, int);
extern "C" void sub_DllTownmap_00001C10(u8 *param_1)
{
  s32 iVar4;
  u8*param_1_c = param_1;
  int iVar2;
  int iVar3;
  int iVar1;
  
  iVar4 = 0;
  iVar3 = *(int *)(param_1 + 0xa4);
  iVar1 = sub_DllTownmap_000003B0(*(undefined4 *)(iVar3 + 0x7c));
  if (0 < iVar1) {
    do {
      iVar1 = sub_DllTownmap_000003B8(*(undefined4 *)(iVar3 + 0x7c),iVar4);
      if (*(short *)(iVar1 + 6) != 0) {
        iVar2 = sub_DllTownmap_000002C0(*(undefined4 *)(iVar3 + 0x7c),*(undefined2 *)(iVar1 + 4));
        if (!(iVar2 == 0)) {
          sub_DllTownmap_00000278(*(undefined4 *)(iVar3 + 0x5c),0,*(undefined2 *)(iVar1 + 6),1);
        } else {
          sub_DllTownmap_00000278(*(undefined4 *)(iVar3 + 0x5c),0,*(undefined2 *)(iVar1 + 6), 0);
        }
      }
      iVar4 = iVar4 + 1;
      iVar1 = sub_DllTownmap_000003B0(*(undefined4 *)(iVar3 + 0x7c));
    } while (iVar1 > iVar4);
  }
  if (*(char *)(param_1_c + 0xa8) == '\0') {
    {  u8 * sb0_t77 = (param_1_c + 0xB8);  *(undefined4 *)(*(int *)(sb0_t77 + 0x8) + 0xd0) = *(undefined4 *)(sb0_t77 + 0x1C);
    u8 * param_1_t24 = param_1_c;
    *(undefined4 *)(*(int *)(param_1_t24 + 0xb4) + 0xa4) = *(undefined4 *)((param_1_c + 0xB8) + 0x1C);
    *(undefined4 *)(*(int *)((param_1_c + 0xB8) + 0x4) + 0xa4) = *(undefined4 *)((param_1_c + 0xB8) + 0x1C);
    *(undefined4 *)(*(int *)((param_1_c + 0xB8) + 0x0) + 0xa4) = *(undefined4 *)((param_1_c + 0xB8) + 0x1C); }
  }
  return;
}
}
using ::u_00001C10::sub_DllTownmap_00001C10;

//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
/*
 * This header contains macros emitted by m2c in "valid syntax" mode,
 * which can be enabled by passing `--valid-syntax` on the command line.
 *
 * In this mode, unhandled types and expressions are emitted as macros so
 * that the output is compilable without human intervention.
 */




/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Bitwise (reinterpret) cast */
#define M2C_BITWISE(type, expr) ((type)(expr))

/* Unaligned reads */
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)

/* Unhandled instructions */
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

/* Carry/overflow bits from partially-implemented instructions */
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)

/* Memcpy patterns */
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy

/* Sh2 control register loads/stores */
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)

#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)


extern "C" s32 sub_DllTownmap_000001F0(s32);
extern "C" s32 sub_DllTownmap_000001F8(s32, int);
extern "C" s32 sub_DllTownmap_00000238(s32, s32);
extern "C" s32 sub_DllTownmap_00000240(s32);
extern "C" s32 sub_DllTownmap_00000248(s32);
extern "C" s32 sub_DllTownmap_00000250(s32, int);
extern "C" s32 sub_DllTownmap_00000258(s32, u16);
extern "C" s32 sub_DllTownmap_00000260(...);
extern "C" s32 sub_DllTownmap_00000268(f32 *, s32, s32, s32);
extern "C" s32 sub_DllTownmap_00000270(u8 *, s32, s32, f32 *);
extern "C" s32 sub_DllTownmap_00000278(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllTownmap_00000280(Vec3 *, u8 *, int, int);
extern "C" s32 sub_DllTownmap_00000288(s32, f32 *);
extern "C" s32 sub_DllTownmap_00000290(int, int);
extern "C" s32 sub_DllTownmap_00001D68(...);
extern "C" s32 sub_DllTownmap_000025DC(...);
extern "C" s32 sub_DllTownmap_000027D4(u8 *, s32, f32);
extern "C" s32 sub_DllTownmap_00002F28(u8 *);
extern "C" s32 sub_DllTownmap_000048A8(s32);
extern "C" s32 sub_DllTownmap_0000720C(...);
extern "C" s32 sub_DllTownmap_000075D4(u8 *, s32);
extern "C" s32 sub_DllTownmap_000076AC(u8 *, s32);
extern "C" s32 sub_DllTownmap_0000781C(u8 *, int, int, int);
extern "C" s32 sub_DllTownmap_00008488(u8 *, s32, u16);
extern "C" s32 sub_DllTownmap_0000AEBC(s32, s32, u16);


























extern u8 data_DllTownmap_0000E000;

static __forceinline void Call1(const s32 &a0, const s32 &a1) { sub_DllTownmap_000001F8(a0, a1); }
extern "C" s32 sub_DllTownmap_00001234(u8 *arg0) {
    s32 sp10;
    f32 sp18[4];
    s32 temp_r0;
    s32 temp_r8;
    s32 temp_r8_c;
    u16 temp_r6;
    u16 temp_r6_c;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r3;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r5_5;
    u8 *temp_r5_6;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    switch (temp_r0) {
    case 0:
        if (sub_DllTownmap_00000238(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x24)) == 0) {
            break;
        }
        sub_DllTownmap_00001C10(M2C_FIELD(arg0, u8 **, 0x18));
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
    case 1:
        {
            u8 * rc = M2C_FIELD(arg0, u8 **, 0x18);
            temp_r5 = rc;
        }
        temp_r0_2 = M2C_FIELD(temp_r5, u8 **, 0xC0);
        if (!(temp_r0_2 == 0)) {
            if (sub_DllTownmap_00000240(M2C_FIELD(temp_r0_2, s32 *, 0xA4)) == 0) {
                break;
            }
        }
        temp_r5_2 = M2C_FIELD(temp_r5, u8 **, 0xB4);
        if (!(temp_r5_2 == 0)) {
            if (sub_DllTownmap_00000248(M2C_FIELD(temp_r5_2, s32 *, 0x4B38)) == 0) {
                break;
            }
            if (sub_DllTownmap_00000250(M2C_FIELD((temp_r5_2 + 0x4800), s32 *, 0x334), 0xA0) == 0) {
                break;
            }
        }
        if (!(sub_DllTownmap_00000260(M2C_FIELD(arg0, s32 *, 0x1C), sub_DllTownmap_00000258(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x40), u16 *, 4)), &sp10) == 0)) {
            temp_r5_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0xA4);
            u8 * temp_r5_3_in_2 = temp_r5_3;
            sub_DllTownmap_00000268(&sp18[0], M2C_FIELD(temp_r5_3_in_2, s32 *, 0x5C), 0, sp10);
            sub_DllTownmap_00000270(temp_r5_3_in_2, 0, 0xB, &sp18[0]);
            sub_DllTownmap_00000270(temp_r5_3_in_2, 0, 0x10, &sp18[0]);
            sub_DllTownmap_00000278(M2C_FIELD(temp_r5_3_in_2, void **, 0x5C), 0, 0xB, 1);
            {
                Vec3 sp0;
                u8 * temp_r5_3_in = temp_r5_3_in_2;
                {
                    Vec3 *sp0_at = &sp0;
                    sub_DllTownmap_00000280(sp0_at, temp_r5_3_in, 0, 0xB);
                }
                temp_r3 = temp_r5_3_in_2 + 0x90;
                {
                    Vec3 *at_3 = &M2C_FIELD(temp_r5_3_in_2, Vec3 *, 0x90);
                    *at_3 = sp0;
                }
                {
                    s32 *at_4 = &M2C_FIELD(temp_r5_3_in_2, s32 *, 0xEC);
                    *at_4 = sp10;
                }
                temp_r5_4 = temp_r5_3_in_2 + 0x9C;
                u8 *temp_r5_3_s9C = temp_r5_3_in_2 + 0x9C;
                M2C_FIELD(temp_r5_3_s9C, Vec3 *, 0x0) = sp0;
            }
            sub_DllTownmap_000076AC(M2C_FIELD(arg0, u8 **, 0x18), sp10);
            sub_DllTownmap_000075D4(M2C_FIELD(arg0, u8 **, 0x18), sp10);
        }
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 4);
        if (!(M2C_FIELD(temp_r0_3, u8 *, 0) != 0)) {
            temp_r5_5 = M2C_FIELD(arg0, u8 **, 0x18);
            temp_r8 = M2C_FIELD(temp_r0_3, s32 *, 0x14);
            temp_r8_c = temp_r8;
            temp_r6 = M2C_FIELD(temp_r0_3, u16 *, 0x1C);
            temp_r6_c = temp_r6;
            s32 val_2 = M2C_FIELD(temp_r0_3, s32 *, 0x18);
            sub_DllTownmap_0000AEBC(M2C_FIELD(temp_r5_5, s32 *, 0xB8), val_2, M2C_FIELD(temp_r0_3, u16 *, 0x1E));
            sub_DllTownmap_000048A8(M2C_FIELD(temp_r5_5, s32 *, 0xBC));
            sub_DllTownmap_00008488(M2C_FIELD(temp_r5_5, u8 **, 0xB4), temp_r8_c, temp_r6_c);
            u8 * val_3 = M2C_FIELD(arg0, u8 **, 0x18);
            u8 v_1 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 *, 1);
            sub_DllTownmap_00001D68(val_3, (&data_DllTownmap_0000E000)[v_1]);
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 *, 1) == 0) {
                goto block_17;
            }
            sub_DllTownmap_000027D4(M2C_FIELD(arg0, u8 **, 0x18), 0, 0.0f);
        }
        for (;;) {
            {
                s32 *at_4 = &M2C_FIELD(arg0, s32 *, 0xC);
                *at_4 = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
            }
            sp18[0] = 0.0f;
            sp18[1] = 0.0f;
            sp18[2] = 0.0f;
            sp18[3] = 1.0f;
            sub_DllTownmap_00000288(2, &sp18[0]);
            sub_DllTownmap_00000290(2, 4);
            M2C_FIELD(arg0, s32 *, 0x14) = 1;
            return 3;
block_17:
            sub_DllTownmap_0000720C(M2C_FIELD(arg0, u8 **, 0x18), sub_DllTownmap_000001F0(M2C_FIELD(arg0, s32 *, 0x44)) + 1);
            sub_DllTownmap_000025DC(M2C_FIELD(arg0, u8 **, 0x18), 0, 0);
            continue;
        case 2:
            temp_r0_4 = M2C_FIELD(arg0, u8 **, 4);
            if (M2C_FIELD(temp_r0_4, u8 *, 0) == 0) {
                goto block_21;
            }
            temp_r5_6 = M2C_FIELD(arg0, u8 **, 0x18);
            sub_DllTownmap_0000781C(M2C_FIELD(temp_r5_6, u8 **, 0xA4), 1, 1, 1);
            Call1(M2C_FIELD(temp_r5_6, s32 *, 0xA0), 1);
            M2C_FIELD(temp_r5_6, s8 *, 0xE8) = 1;
            for (;;) {
                M2C_FIELD(arg0, s32 *, 0xC) = 0;
                return 4;
block_21:
                if (!(M2C_FIELD(temp_r0_4, u8 *, 1) == 0)) {
                    sub_DllTownmap_00002F28(M2C_FIELD(arg0, u8 **, 0x18));
                    continue;
                }
                s32 val = 1;
                sub_DllTownmap_000025DC(M2C_FIELD(arg0, u8 **, 0x18), val, &data_DllTownmap_0000E000);
            }
            break;
        }
    }
    return 1;
}
