//! DllSkyTrip:0x0000BC14 sub_DllSkyTrip_0000BC14
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllSkyTrip/Unk_DllSkyTrip_this_00008B5C.h"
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


extern "C" s32 sub_DllSkyTrip_000002C0(s32, s32, f32);
static __forceinline s32 Get2C0(const f32 &f) { s32 a = 0; return sub_DllSkyTrip_000002C0(a, 1, f); }
extern "C" s32 sub_DllSkyTrip_00000860(u32, int);
extern "C" s32 sub_DllSkyTrip_00000868(u32, int, int);
extern "C" s32 sub_DllSkyTrip_00000870(int);
extern "C" s32 sub_DllSkyTrip_00000878(void);





extern s32 data_DllSkyTrip_0000DDD8;

extern "C" void sub_DllSkyTrip_0000BC14(Unk_DllSkyTrip_this_00008B5C *self, s32 arg1, s32 arg2, s32 arg3) {
    Unk_DllSkyTrip_this_00008B5C *self_c = self;
    u32 var_r0_2;
    u32 var_r5;
    u8 var_r0;
    var_r5 = 0x100C3;
    switch ((self_c->m_168)) {
    default:
        return;
    case 0:
        if ((M2C_FIELD(self_c->m_20, u8 *, 3) != 0) && (*((u8 *)&data_DllSkyTrip_0000DDD8 + Get2C0(100.0f)) == 0)) {
            var_r5 = 0x1007D;
        }
        self_c->m_16C = var_r5;
        u32 var_r5_in = var_r5;
        if (M2C_FIELD(self_c->m_20, u8 *, 2) != 2) {
            u32 arg4_0 = var_r5_in;
            sub_DllSkyTrip_00000860(arg4_0, 0);
        }
        var_r0 = 1;
        self_c->m_168 = var_r0;
        return;
    case 1:
        if ((M2C_FIELD(self_c->m_20, u8 *, 3) != 0) && (*((u8 *)&data_DllSkyTrip_0000DDD8 + Get2C0(100.0f)) == 0)) {
            var_r0_2 = 0x1007D;
        } else {
            var_r0_2 = 0x100C3;
        }
        if (self_c->m_16C != var_r0_2) {
            self_c->m_16C = var_r0_2;
            sub_DllSkyTrip_00000868(var_r0_2, 0x3C, 0);
            return;
        }
        break;
    case 2:
        sub_DllSkyTrip_00000870(0x3C);
        self_c->m_168 = 4;
        return;
    case 3:
        sub_DllSkyTrip_00000870(0xA);
        self_c->m_168 = 4;
        return;
    case 4:
        if (!(sub_DllSkyTrip_00000878() == 0)) {
            break;
        } else {
            var_r0 = 5;
            /* Duplicate return node #16. Try simplifying control flow for better match */
            self_c->m_168 = var_r0;
            return;
        }
    }
}
