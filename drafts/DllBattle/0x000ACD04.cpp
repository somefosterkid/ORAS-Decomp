//@flags: noai
//! DllBattle:0x000ACD04 sub_DllBattle_000ACD04
#include "types.h"

// kept for its caller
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


extern "C" s32 sub_DllBattle_00037594(u8 *);

extern "C" void sub_DllBattle_00037200(u8 *arg0) {
    s8 var_r0;
    u8 temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    switch (M2C_FIELD(arg0, u8 *, 0x37)) {
        /* switch 1 */
    default:
        /* switch 1 */
        return;
    case 1:
        /* switch 1 */
        temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), u8 *, 0xFC);
        if (temp_r0_2 == 0) {
            M2C_FIELD(arg0, s8 *, 0x30) = 0;
        } else if (temp_r0_2 == 1) {
            var_r0 = 3;
            M2C_FIELD(arg0, s8 *, 0x30) = var_r0;
            return;
        } else if (temp_r0_2 == 3) {
            var_r0 = 2;
            /* Duplicate return node #20. Try simplifying control flow for better match */
            M2C_FIELD(arg0, s8 *, 0x30) = var_r0;
            return;
        } else if (temp_r0_2 == 4) {
            M2C_FIELD(arg0, s8 *, 0x30) = 1;
            return;
        }
        break;
    case 2:
        /* switch 1 */
        sub_DllBattle_00037594(arg0);
        return;
    case 3:
        /* switch 1 */
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0xD9) == 1) {
            temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x28);
            s8 *slot = (s8 *)(arg0 + 0x34);
            slot[M2C_FIELD(arg0, u8 *, 0x38)] = M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), s8 (**)(u8 *), 0x24)(temp_r0_3);
            return;
        }
        break;
    case 4:
        /* switch 1 */
        M2C_FIELD(arg0, u8 *, 0x37) = 1U;
        temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x20);
        M2C_FIELD(arg0, u8 **, 0x2C) = temp_r0_4;
        M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0), s32 (**)(u8 *), 8)(temp_r0_4);
        return;
    case 5:
        /* switch 1 */
    case 6:
        /* switch 1 */
    case 7:
        /* switch 1 */
        M2C_FIELD(arg0, u8 *, 0x37) = 0U;
        M2C_FIELD(arg0, u8 **, 0x2C) = 0;
        return;
    }
}

struct Unk_DllBattle_Obj8;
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_DllBattle_00000210(s32, int);
extern "C" s32 sub_DllBattle_000004D0(Unk_DllBattle_Obj8*, u32, u32);
extern "C" s32 sub_DllBattle_000004D8(Unk_DllBattle_Obj8* pane, u32 id, f32 v);
extern "C" s32 sub_DllBattle_000004E0(void* set, u32 id);
extern "C" s32 sub_DllBattle_000004E8(s32, s32);
extern "C" s32 sub_DllBattle_00000500(Unk_DllBattle_Obj8* pane, u32 id, u32 on);
extern "C" s32 sub_DllBattle_00001228(void);
extern "C" s32 sub_DllBattle_00001EC0(s32, s32, s32);
extern "C" s32 sub_DllBattle_00001EC8(...);
extern "C" s32 sub_DllBattle_00028918(u8 *);
extern "C" s32 sub_DllBattle_00029344(u8 *);
extern "C" s32 sub_DllBattle_0002A208(u8 *);
extern "C" s32 sub_DllBattle_0004C044(u8 *);
extern "C" s32 sub_DllBattle_00064604(u8 *);















static __forceinline u8 * Step1(u8 *temp_r4) {
    u8 *temp_r0_3;
    u8 *temp_r0_3_c;
    u8 *temp_r0_4;
    temp_r0_3 = M2C_FIELD(temp_r4, u8 **, 0x2C);
                    temp_r0_3_c = temp_r0_3;
                    if (temp_r0_3_c != 0) {
                        M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x2C), u8 **, 0), s32 (**)(u8 *, s32), 0x10)(M2C_FIELD(temp_r4, u8 **, 0x2C), 0);
                    }
                    sub_DllBattle_00037200(temp_r4);
                    temp_r0_4 = M2C_FIELD(temp_r4, u8 **, 0x2C);
    return temp_r0_4;
}
extern "C" void sub_DllBattle_000ACD04(u8 *arg0) {
    u8 *arg0_c = arg0;
    s32 var_r1;
    s32 var_r2;
    s32 temp_r0;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r6;
    s32 var_r4;
    u8 **temp_r0_9;
    u8 *temp_r0_3;
    u8 *temp_r0_3_c;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    if (M2C_FIELD(arg0_c, u8 *, 0x34) != 0) {
        temp_r0 = M2C_FIELD(arg0_c, s32 *, 4);
        if (temp_r0 != 0) {
            if (M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), u8 **, 0xC), u8 **, 0x10), s32 *, 0xB8) == 0) {
                var_r2 = 1;
                var_r1 = 2;
            } else {
                var_r2 = 0;
                var_r1 = 1;
            }
            sub_DllBattle_00001EC0(temp_r0, var_r1, var_r2);
        }
        if (sub_DllBattle_00001228() == 0) {
            temp_r4 = arg0_c + 0x5C;
            if (M2C_FIELD(arg0_c, u8 ***, 0x88) != 0) {
                M2C_FIELD(*M2C_FIELD(arg0_c, u8 ***, 0x88), s32 (**)(u8 **), 0xC)(M2C_FIELD(arg0_c, u8 ***, 0x88));
                if (M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x2C), s8 *, 0x24) != 0) {
                    temp_r0_4 = Step1(temp_r4);
                    if (temp_r0_4 != 0) {
                        M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0), s32 (**)(u8 *, s32), 0x10)(temp_r0_4, 1);
                    }
                }
            }
        }
        temp_r0_5 = M2C_FIELD(arg0_c, u8 **, 0);
        if (M2C_FIELD(M2C_FIELD(temp_r0_5, u8 **, 0), s32 (**)(u8 *), 0x170)(temp_r0_5) == 0) {
            sub_DllBattle_00028918(arg0_c + 0x288);
        }
        sub_DllBattle_0002A208(arg0_c + 0x3DC);
        temp_r0_6 = M2C_FIELD(arg0_c, u8 **, 0);
        if (M2C_FIELD(M2C_FIELD(temp_r0_6, u8 **, 0), s32 (**)(u8 *), 0x170)(temp_r0_6) == 0) {
            temp_r4_2 = arg0_c + 0x650;
            if (sub_DllBattle_00029344(temp_r4_2) == 0) {
                sub_DllBattle_00064604(temp_r4_2);
            }
        }
        temp_r4_3 = arg0_c + 0x780;
        if (M2C_FIELD(arg0_c, u8 *, 0x840) != 0) {
            if ((M2C_FIELD(temp_r4_3, u8 *, 0xDC) != 0) && ((temp_r1 = M2C_FIELD(temp_r4_3, s32 *, 0xD4), (temp_r1 < 0)) || (sub_DllBattle_000004E8(M2C_FIELD(temp_r4_3, s32 *, 0x18), temp_r1) != 0))) {
                temp_r1_2 = M2C_FIELD(temp_r4_3, s32 *, 0xD4);
                temp_r6 = M2C_FIELD((temp_r4_3 + 0xD4), s32 *, 4);
                if (temp_r1_2 >= 0) {
                    sub_DllBattle_000004E0(M2C_FIELD(temp_r4_3, void **, 0x18), temp_r1_2);
                }
                if (M2C_FIELD(temp_r4_3, s32 *, 0xD4) != temp_r6) {
                    s32 a_78 = temp_r6;
                    sub_DllBattle_00000500(M2C_FIELD(temp_r4_3, Unk_DllBattle_Obj8 **, 0x18), a_78, 0);
                    sub_DllBattle_000004D0(M2C_FIELD(temp_r4_3, Unk_DllBattle_Obj8 **, 0x18), temp_r6, 1);
                    sub_DllBattle_000004D8(M2C_FIELD(temp_r4_3, Unk_DllBattle_Obj8 **, 0x18), temp_r6, 0.0f);
                }
                M2C_FIELD(temp_r4_3, s32 *, 0xD4) = temp_r6;
                M2C_FIELD(temp_r4_3, u8 *, 0xDC) = 0U;
            }
            temp_r0_7 = M2C_FIELD(temp_r4_3, s32 *, 0xC8);
            switch (temp_r0_7) {
                /* irregular */
            case 0:
                break;
            case 2:
                sub_DllBattle_0004C044(temp_r4_3);
                break;
            case 1:
                temp_r0_8 = M2C_FIELD(temp_r4_3, s32 *, 0xC4) - 1;
                M2C_FIELD(temp_r4_3, s32 *, 0xC4) = temp_r0_8;
                if (temp_r0_8 < 0) {
                    {
                        s32 *rt_0 = &M2C_FIELD(temp_r4_3, s32 *, 0xc8);
                        rt_0[0] = 2;
                        rt_0[1] = 0x78;
                    }
                }
                break;
            }
        }
        var_r4 = 0;
        do {
            temp_r0_9 = M2C_FIELD((arg0_c + (var_r4 * 4)), u8 ***, 0x8E4);
            if (temp_r0_9 != 0) {
                M2C_FIELD(*temp_r0_9, s32 (**)(u8 **), 8)(temp_r0_9);
            }
            var_r4 += 1;
        } while (var_r4 < 6);
        if (M2C_FIELD(arg0_c, u8 *, 0x9CC) != 0) {
            M2C_FIELD(arg0_c, s8 *, 0x9CD) = 0;
            if (sub_DllBattle_00001EC8(sub_DllBattle_00000210(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 *, 0x2B8), 0)) != 0) {
                M2C_FIELD(arg0_c, s16 *, 0xA00) = 0xC8;
            }
        }
    }
}
