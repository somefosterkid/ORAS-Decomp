//@flags: fpreg
//! DllShinkaDemo:0x000019B0 sub_DllShinkaDemo_000019B0
#include "types.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_flow_000019B0_A0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" s32 sub_DllShinkaDemo_000002C0(int, int, int, int);
extern "C" u32 sub_DllShinkaDemo_00000520(void* p);
extern "C" s32 sub_DllShinkaDemo_00000528(s32, int, int);
extern "C" u32 sub_DllShinkaDemo_00000530(s32, int);
extern "C" s32 sub_DllShinkaDemo_00000538(s32, s32, s32, s32, s32);
extern "C" s32 sub_DllShinkaDemo_00000540(s32, int);
extern "C" s32 sub_DllShinkaDemo_00000548(...);
extern "C" s32 sub_DllShinkaDemo_00000550(void* p);
extern "C" s32 sub_DllShinkaDemo_00000558(...);









extern s32 data_DllShinkaDemo_000040B8;

extern "C" s32 sub_DllShinkaDemo_000019B0(Unk_DllShinkaDemo_flow_000019B0_A0 *arg0, u8 *arg1) {
    arg1 = arg1;
    s32 temp_r0_2;
    s32 temp_r0_2_c;
    s32 temp_r6_2;
    u32 temp_r0;
    u32 var_r0;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r6;
    temp_r6 = M2C_FIELD(M2C_FIELD(arg1, u8 **, 8), u8 **, 4);
    temp_r0 = sub_DllShinkaDemo_00000520(M2C_FIELD(temp_r6, void **, 0x14));
    switch (temp_r0) {
    case 1:
        goto sw1_1;
    case 2:
        goto sw1_2;
    case 4:
        goto sw1_4;
    case 3:
        goto sw1_3;
    case 0:
        goto sw1_0;
    default:
        goto block_2;
    }
block_2:
    goto block_11;
sw1_1:
    var_r0 = 6;
    goto block_19;
sw1_2:
sw1_4:
    var_r0 = 0;
    goto block_19;
sw1_3:
    var_r0 = 5;
    goto block_19;
sw1_0:
block_11:
    if (!(sub_DllShinkaDemo_00000528(M2C_FIELD(temp_r6, s32 *, 0xC), 0x10, 0) == 0)) {
        var_r0 = 1;
    } else {
        if (!(sub_DllShinkaDemo_00000528(M2C_FIELD(temp_r6, s32 *, 0xC), 0x20, 0) == 0)) {
            var_r0 = 2;
            goto block_19;
        }
        if (!(sub_DllShinkaDemo_00000530(M2C_FIELD(temp_r6, s32 *, 4), 4) == 0)) {
            var_r0 = 3;
            goto block_19;
        }
        var_r0 = sub_DllShinkaDemo_00000530(M2C_FIELD(temp_r6, s32 *, 4), 8);
        if (!(var_r0 == 0)) {
            var_r0 = 4;
        }
    }
block_19:
    switch (var_r0) {
    case 1:
        goto sw2_1;
    case 2:
        goto sw2_2;
    case 3:
        goto sw2_3;
    case 4:
        goto sw2_4;
    case 5:
        goto sw2_5;
    case 6:
        goto sw2_6;
    case 0:
        goto sw2_0;
    default:
        goto block_21;
    }
block_21:
    goto block_35;
sw2_1:
    sub_DllShinkaDemo_000002C0(0x60001, 0, -1, 0);
    {
        u8 * c64_0 = M2C_FIELD(arg1, u8 **, 8);
        s32 id = (*(s32 *)&arg0->m_2c) + 0xA;
        u8 * arg2_0 = M2C_FIELD(c64_0, u8 **, 0);
        sub_DllShinkaDemo_00000538(M2C_FIELD(arg2_0, s32 *, 0x18), 1, id, 1, 1);
    }
    return 1;
sw2_2:
    sub_DllShinkaDemo_000002C0(0x60003, 0, -1, 0);
    (*(s32 *)&arg0->m_2c) = 1;
    u8 *ptr0 = M2C_FIELD(M2C_FIELD(arg1, u8 **, 8), u8 **, 0);
    sub_DllShinkaDemo_00000538(M2C_FIELD(ptr0, s32 *, 0x18), 1, 0xB, 1, 1);
    return 1;
sw2_3:
sw2_4:
    temp_r6_2 = (*(s32 *)&arg0->m_2c) ^ 1;
    arg0 = arg0;
    
    (*(s32 *)&arg0->m_2c) = temp_r6_2;
    temp_r4 = M2C_FIELD(M2C_FIELD(arg1, u8 **, 8), u8 **, 0);
    sub_DllShinkaDemo_00000548(M2C_FIELD(temp_r4, s32 *, 0x6C), sub_DllShinkaDemo_00000540(M2C_FIELD(temp_r4, s32 *, 0x18), 1), M2C_FIELD(((u8 *)&data_DllShinkaDemo_000040B8 + (temp_r6_2 * 4)), s32 *, 0));
    sub_DllShinkaDemo_000002C0(0x60004, 0, -1, 0);
    goto block_35;
sw2_5:
    (*(s32 *)&arg0->m_2c) = sub_DllShinkaDemo_00000550(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, u8 **, 8), u8 **, 4), void **, 0x14));
    return 5;
sw2_6:
    temp_r0_2 = sub_DllShinkaDemo_00000558(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, u8 **, 8), u8 **, 4), s32 *, 0x14));
    if (!((*(s32 *)&arg0->m_2c) == temp_r0_2)) {
        (*(s32 *)&arg0->m_2c) = (u8)temp_r0_2;
        temp_r4_2 = M2C_FIELD(M2C_FIELD(arg1, u8 **, 8), u8 **, 0);
        u32 h1 = sub_DllShinkaDemo_00000540(M2C_FIELD(temp_r4_2, s32 *, 0x18), 1);
        sub_DllShinkaDemo_00000548(M2C_FIELD(temp_r4_2, s32 *, 0x6C), h1, M2C_FIELD(((u8 *)&data_DllShinkaDemo_000040B8 + ((u8)temp_r0_2 * 4)), s32 *, 0));
sw2_0:
    }
block_35:
    return 0;
}
