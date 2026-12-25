//@flags: fpreg
//! DllPssIconSelect:0x000007F8 sub_DllPssIconSelect_000007F8
#include "types.h"
#include "DllPssIconSelect/Unk_DllPssIconSelect_this_0000064C.h"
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


extern "C" s32 _ZN36Unk_DllPssIconSelect_vtable_000044C827f_DllPssIconSelect_0000064CEv(...);
extern "C" s32 sub_DllPssIconSelect_00000208(void);
extern "C" s32 sub_DllPssIconSelect_00000210(...);
extern "C" s32 sub_DllPssIconSelect_00000218(s32, int);
extern "C" s32 sub_DllPssIconSelect_00000220(int, int, int, int);
extern "C" s32 sub_DllPssIconSelect_00000228(u8);
extern "C" s32 sub_DllPssIconSelect_00000230(void* o);
extern "C" s32 sub_DllPssIconSelect_000017EC(u8 *);
extern "C" s32 sub_DllPssIconSelect_00000190(void *, int);
extern "C" s32 sub_DllPssIconSelect_000007F8(u8 *arg0) {
    Unk_DllPssIconSelect_this_0000064C *arg0_t = (Unk_DllPssIconSelect_this_0000064C *)arg0;
    s32 temp_r6;
    u8 temp_r0;
    u8 var_r0;
    u8 var_r5;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_4_c;
    const u8 *base;
    void*v_46060;
    void**p_46050;
    base = (const u8 *)arg0_t + 0x400;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x484);
    switch (temp_r0) {
    case 0:
        goto sw0_0;
    case 5:
        goto sw0_5;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 6:
        goto sw0_6;
    default:
        goto block_2;
    }
block_2:
    goto block_30;
sw0_0:
    _ZN36Unk_DllPssIconSelect_vtable_000044C827f_DllPssIconSelect_0000064CEv(arg0);
    goto block_30;
sw0_5:
    temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x10);
    if (M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), s32 (**)(u8 *, s32), 0xC)(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x454)) == 0) {
        goto block_30;
    }
    temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x10);
    if (!(temp_r0_3 == 0)) {
        M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), s32 (**)(u8 *, s32), 0x14)(temp_r0_3, M2C_FIELD(arg0, s32 *, 0x454));
        temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x10);
        temp_r0_4_c = temp_r0_4;
        temp_r6 = M2C_FIELD(temp_r0_4_c, s32 *, 0x10);
        if (!(temp_r0_4_c == 0)) {
            M2C_FIELD(M2C_FIELD(temp_r0_4_c, u8 **, 0), s32 (**)(...), 4)(temp_r0_4_c);
            M2C_FIELD(((u8 *)arg0_t), u8 **, 0x10) = 0;
        }
        if (temp_r6 == 0) {
            goto block_17;
        }
        sub_DllPssIconSelect_00000210(sub_DllPssIconSelect_00000208(), temp_r6);
    }
block_17:
    if (!(base[0x87] == 0)) {
        sub_DllPssIconSelect_00000218((*(s32 *)&arg0_t->m_45C), 3);
        arg0_t->m_487 = 0U;
        goto block_30;
    }
    v_46060 = arg0_t->m_460;
    p_46050 = &v_46060;
    sub_DllPssIconSelect_00000190((*p_46050), 1);
    var_r0 = 1;
    goto block_22;
sw0_1:
    if (base[0x85] == 0) {
        goto block_30;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x460), u8 **, 0x7C), s8 *, 0xCA8) = 1;
    sub_DllPssIconSelect_00000220(2, 0, 8, 0);
    sub_DllPssIconSelect_00000190(arg0_t->m_460, 0);
    var_r0 = 3;
block_22:
    M2C_FIELD(arg0, u8 *, 0x484) = var_r0;
    goto block_30;
sw0_2:
    var_r5 = 1;
    if (sub_DllPssIconSelect_00000228(temp_r0) == 0) {
        goto block_30;
    }
    sub_DllPssIconSelect_00000190(M2C_FIELD(arg0, u8 **, 0x460), 1);
    goto block_26;
sw0_3:
    var_r5 = 4;
    if (sub_DllPssIconSelect_00000228(temp_r0) == 0) {
        goto block_30;
    }
block_26:
    M2C_FIELD(arg0, u8 *, 0x484) = var_r5;
    goto block_30;
sw0_4:
    if (!(sub_DllPssIconSelect_00000230(M2C_FIELD(arg0, void **, 8)) == 0)) {
        sub_DllPssIconSelect_000017EC(arg0);
        M2C_FIELD(arg0, u8 *, 0x484) = 6U;
sw0_6:
        return 0;
    }
block_30:
    return 1;
}
