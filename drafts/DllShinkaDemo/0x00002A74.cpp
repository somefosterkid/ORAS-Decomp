//@flags: fpreg
//! DllShinkaDemo:0x00002A74 sub_DllShinkaDemo_00002A74
#include "types.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_this_000019B0.h"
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


extern "C" s32 sub_DllShinkaDemo_00000510(s32, int, s32);
extern "C" s32 sub_DllShinkaDemo_00000708(s32, int, u16);
extern "C" s32 sub_DllShinkaDemo_00000710(int);
extern "C" s32 sub_DllShinkaDemo_00000718(int);
extern "C" s32 sub_DllShinkaDemo_00000720(void);
extern "C" s32 sub_DllShinkaDemo_00002228(u8 *, s32, s32);






extern s32 data_DllShinkaDemo_00004000;

static void sub_DllShinkaDemo_00002A74_body(Unk_DllShinkaDemo_this_000019B0 *arg0, u8 *arg1, s32 k0) {
    s32 temp_r0;
    s32 temp_r0_c;
    s32 temp_r0_2;
    s32 var_r0;

    temp_r0 = (*(s32 *)&arg0->m_8);
    temp_r0_c = temp_r0;
    switch (temp_r0_c) {                              /* irregular */
    case 3:
          { u64 blk = M2C_FIELD(&data_DllShinkaDemo_00004000, u64 *, 0x40); (*(s32 *)&arg0->m_8) = 0; M2C_FIELD(((u8 *)arg0), u64 *, 0x10) = blk; }
        return;
    case 0:
        sub_DllShinkaDemo_00000510(M2C_FIELD(*M2C_FIELD(arg1, u8 ***, 8), s32 *, 0x18), 0, M2C_FIELD(arg1, s32 *, 0x28));
        sub_DllShinkaDemo_00000708(M2C_FIELD(*M2C_FIELD(arg1, u8 ***, 8), s32 *, 0x18), 1, arg0->m_38);
        sub_DllShinkaDemo_00002228(((u8 *)arg0), M2C_FIELD(&data_DllShinkaDemo_00004000, s32 *, 0x98), M2C_FIELD(((s32 *)((u8 *)(&data_DllShinkaDemo_00004000) + 0x98)), s32 *, 4));
        (*(s8 *)&arg0->m_28) = 1;
        (*(s32 *)&arg0->m_24) = k0;
        sub_DllShinkaDemo_00000710(0x50001);
        var_r0 = (*(s32 *)&arg0->m_8) + 1;
        (*(s32 *)&arg0->m_8) = var_r0;
        return;
    case 1:
        if (sub_DllShinkaDemo_00000718(0x50001) != 0) {
            sub_DllShinkaDemo_00000720();
            (*(s32 *)&arg0->m_8) = (s32) ((*(s32 *)&arg0->m_8) + 1);
            M2C_FIELD((((u8 *)arg0) + 8), s32 *, 4) = 0;
            return;
        }
        break;
    case 2:
        temp_r0_2 = (*(s32 *)&arg0->m_C);
        if (!(temp_r0_2 <= 0x3C)) {
          var_r0 = 3;
          /* Duplicate return node #7. Try simplifying control flow for better match */
          (*(s32 *)&arg0->m_8) = var_r0;
          return;
        }
        else {
            (*(s32 *)&arg0->m_C) = (s32) (temp_r0_2 + 1);
            return;
        }
    }
}

extern "C" void sub_DllShinkaDemo_00002A74(Unk_DllShinkaDemo_this_000019B0 *arg0, u8 *arg1) {
    sub_DllShinkaDemo_00002A74_body(arg0, arg1, 3);
}
