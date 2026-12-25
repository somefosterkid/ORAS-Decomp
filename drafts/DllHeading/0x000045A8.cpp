//! DllHeading:0x000045A8 sub_DllHeading_000045A8
#include "types.h"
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


extern "C" s32 sub_DllHeading_000001D8(u8 *, s32, int, int, int);
extern "C" s32 sub_DllHeading_00000208(u8 *, s32, int);
extern "C" s32 sub_DllHeading_00000220(int, int, int, int);
extern "C" s32 sub_DllHeading_00000270(s32, int);
extern "C" s32 sub_DllHeading_00000278(u8 *, s32, int);
extern "C" s32 sub_DllHeading_00000280(u8 *, s32, int);
extern "C" s32 sub_DllHeading_00000288(u8 *, s32, int);
extern "C" f32 sub_DllHeading_00000290(u8 *, s32, int);








extern s32 data_DllHeading_00014DA8;

static __forceinline bool IsNear(f32 v, f32 t, f32 e) { return t <= v && t + e >= v; }

extern "C" void sub_DllHeading_000045A8(u8 *arg0) {
    f32 temp_s0;
    u8 var_r5;
    u8 *temp_r6;

    if (!(sub_DllHeading_00000270(M2C_FIELD(arg0, s32 *, 0x18), 1) != 0)) {
        sub_DllHeading_000001D8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x18), 1U, 0, 1);
        sub_DllHeading_00000288(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x18), 0x1A);
        sub_DllHeading_00000220(0x10001F, 0, -1, 0);
    } else {
        if (!(sub_DllHeading_00000208(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x18), 1) != 0)) {
            temp_s0 = sub_DllHeading_00000290(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x18), 1);
            {
                if (IsNear(temp_s0, 20.0f, 0.01f)) {
                    var_r5 = 0;
                    do {
                        temp_r6 = (u8 *) ((u8 *)&data_DllHeading_00014DA8 + (var_r5 * 8));
                        sub_DllHeading_00000288(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(temp_r6, s32 *, 0));
                        sub_DllHeading_000001D8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(temp_r6, u8 *, 4), 0, 1);
                        var_r5 += 1;
                    } while ((u32) var_r5 < 0x34U);
                }
            }
        } else {
            sub_DllHeading_00000278(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x18), 1);
            sub_DllHeading_00000280(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x18), 0x1A);
            M2C_FIELD(arg0, s32 *, 0x10) = -1;
            M2C_FIELD(arg0, s8 *, 0xC) = 1;
            M2C_FIELD(arg0, s8 *, 0x24) = 1;
        }
    }
}
