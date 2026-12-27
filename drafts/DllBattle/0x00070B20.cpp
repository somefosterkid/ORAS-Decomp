//! DllBattle:0x00070B20 sub_DllBattle_00070B20
#include "types.h"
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

extern "C" void sub_DllBattle_000718D0(s32 v);
extern "C" s32 sub_DllBattle_0007180C(s32 key, s32 value);
extern "C" void sub_DllBattle_0007126C(u32 key, s32 value);
extern "C" void sub_DllBattle_00071748(u32 key, s32 value);
extern "C" s32 sub_DllBattle_000716F0(u8 *flow, u32 event);
extern "C" s32 sub_DllBattle_00071668(s32 a0);
extern "C" void sub_DllBattle_000715CC(s32 v);
extern "C" u32 sub_DllBattle_00070FD0(u8 *p);
// the game calls 0x00000840 here (the kept draft named 0x00000868)
extern "C" s32 sub_DllBattle_00000840(u8 *p, u32 v);
extern "C" u32 sub_DllBattle_000003E0(void *rng, u32 max);
extern u8 data_DllBattle_001092B0[];

static __forceinline void Piece1(u32 saved, u8 *arg1_c, u8 *arg0, u8 *slot) { sub_DllBattle_000718D0 ( ( s32 ) saved ) ; sub_DllBattle_0007126C ( 2 , M2C_FIELD ( arg1_c , u8 * , 0x19 ) ) ; sub_DllBattle_000715CC ( sub_DllBattle_000716F0 ( arg0 , 0x77 ) ) ; M2C_FIELD ( slot , s32 * , 0 ) = ( s32 ) saved ; }
extern "C" s32 sub_DllBattle_00070B20(u8 *arg0, u8 *arg1, u32 arg2) {
    u32 saved;
    u8 *arg1_c = arg1;
    u8 *flags = &M2C_FIELD(arg1_c, u8 *, 0x166);
    u8 rc = M2C_FIELD(arg1_c, u8 *, 0x166);
    u8 h4 = rc;
    if (h4 & 0x20) {
        *flags = (u8) (h4 | 0x40);
        return 1;
    }
    sub_DllBattle_000718D0(rc);
    sub_DllBattle_0007180C(4, M2C_FIELD(arg1_c, u8 *, 0x19));
    sub_DllBattle_0007126C(0x27, (s32) arg2);
    sub_DllBattle_00071748(0x42, 0);
    u8 * h0 = arg0;
    sub_DllBattle_000716F0(h0, 0x76);
    s32 r8 = sub_DllBattle_00071668(0x27);
    s32 hit = sub_DllBattle_00071668(0x42);
    if (hit != 0) {
        s32 h1 = hit;
        sub_DllBattle_000715CC(h1);
    } else {
        sub_DllBattle_000715CC(hit);
        if (r8 != 0 && (sub_DllBattle_00000840(M2C_FIELD(M2C_FIELD(h0, u8 **, 4), u8 **, 0x10), 0) != 0 || sub_DllBattle_000003E0(M2C_FIELD(data_DllBattle_001092B0, void **, 0x54), 0x64) < (u32) (u8) r8)) {
            u8 h2 = *flags;
            *flags = (u8) (h2 | 0x10);
            return 1;
        }
    }
    if (arg2 >= 0x64U) {
        s32 h3 = 0x37C;
        u8 *slot = &M2C_FIELD(&M2C_FIELD(h0, u8 *, 0x4000), u8 *, h3);
        u8 * h5 = slot;
        saved = sub_DllBattle_00070FD0(h5);
        Piece1(saved, arg1_c, h0, slot);
    }
    return 0;
}
