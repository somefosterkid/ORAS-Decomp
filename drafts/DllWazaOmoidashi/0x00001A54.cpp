//@flags: fpreg
//! DllWazaOmoidashi:0x00001A54 sub_DllWazaOmoidashi_00001A54
#include "types.h"
struct FieldWorld;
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


extern "C" s32 sub_DllWazaOmoidashi_00000238(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllWazaOmoidashi_00000268(s32);
extern "C" FieldWorld *sub_DllWazaOmoidashi_00000270(void);
extern "C" s32 sub_DllWazaOmoidashi_00000278(FieldWorld *, int, s32);
extern "C" s32 sub_DllWazaOmoidashi_00000280(FieldWorld* w, u32 a, u32 b);
extern "C" s32 sub_DllWazaOmoidashi_00000298(s32);
extern "C" s32 sub_DllWazaOmoidashi_000002A0(...);
extern "C" s32 sub_DllWazaOmoidashi_000002A8(int, u16, s32, int, int, int);
extern "C" u16 sub_DllWazaOmoidashi_000002B0(const void*, u32);
extern "C" s32 sub_DllWazaOmoidashi_000002B8(...);
extern "C" s32 sub_DllWazaOmoidashi_00003604(u8 *);
extern "C" s32 sub_DllWazaOmoidashi_00003704(u8 *);
extern "C" s32 sub_DllWazaOmoidashi_00003774(u8 *);
extern "C" s32 sub_DllWazaOmoidashi_000037F0(u8 *, int);
extern "C" s32 sub_DllWazaOmoidashi_00003894(u8 *, int, int, int);















extern "C" s32 sub_DllWazaOmoidashi_00001A54(u8 *arg0, u32 *arg1) {
    s32 temp_r0_4;
    s32 temp_r4;
    FieldWorld *var_r0;
    FieldWorld *var_r0_3;
    FieldWorld *var_r0_4;
    FieldWorld *var_r0_5;
    u16 temp_r6;
    u16 temp_r6_2;
    u16 temp_r6_3;
    u32 temp_r0;
    u32 var_r0_2;
    u8 *temp_r0_10;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    temp_r0 = *arg1;
    switch (temp_r0) {
        case 0:
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x3C);
        temp_r6 = sub_DllWazaOmoidashi_000002B0(M2C_FIELD(temp_r0_2, const void **, 4), (u8) M2C_FIELD(temp_r0_2, s32 *, 8));
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x40);
        if (M2C_FIELD(temp_r0_3, u8 *, 0x90) == 0) {
            sub_DllWazaOmoidashi_00000268(M2C_FIELD(temp_r0_3, s32 *, 0x7C));
            var_r0 = sub_DllWazaOmoidashi_00000270();
        } else {
            sub_DllWazaOmoidashi_00000268(M2C_FIELD(temp_r0_3, s32 *, 0x84));
            var_r0 = sub_DllWazaOmoidashi_00000270();
        }
        sub_DllWazaOmoidashi_00000280(var_r0, 0, temp_r6);
        sub_DllWazaOmoidashi_00003894(M2C_FIELD(arg0, u8 **, 0x40), 0x22, 0, 0);
        sub_DllWazaOmoidashi_000037F0(M2C_FIELD(arg0, u8 **, 0x40), 1);
        *arg1 = 1;
        case 1:
        if (!(sub_DllWazaOmoidashi_00003774(M2C_FIELD(arg0, u8 **, 0x40)) == 0)) {
            *arg1 = 2;
        }
        break;
        case 2:
        sub_DllWazaOmoidashi_00003704(M2C_FIELD(arg0, u8 **, 0x40));
        *arg1 = 3;
        case 3:
        temp_r0_4 = sub_DllWazaOmoidashi_00003604(M2C_FIELD(arg0, u8 **, 0x40));
        if (!(temp_r0_4 != 0)) {
            var_r0_2 = 4;
        } else {
            if (temp_r0_4 != 1) break;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x3C), s8 *, 0x10) = 0;
            sub_DllWazaOmoidashi_000037F0(M2C_FIELD(arg0, u8 **, 0x40), 0);
            return 1;
            case 4:
            temp_r0_5 = M2C_FIELD(arg0, u8 **, 0x40);
            if (M2C_FIELD(temp_r0_5, u8 *, 0x90) == 0) {
                sub_DllWazaOmoidashi_00000268(M2C_FIELD(temp_r0_5, s32 *, 0x7C));
                var_r0_3 = sub_DllWazaOmoidashi_00000270();
            } else {
                sub_DllWazaOmoidashi_00000268(M2C_FIELD(temp_r0_5, s32 *, 0x84));
                var_r0_3 = sub_DllWazaOmoidashi_00000270();
            }
            sub_DllWazaOmoidashi_00000278(var_r0_3, 0, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x3C), s32 *, 4));
            temp_r0_6 = M2C_FIELD(arg0, u8 **, 0x40);
            if (M2C_FIELD(temp_r0_6, u8 *, 0x90) == 0) {
                sub_DllWazaOmoidashi_00000268(M2C_FIELD(temp_r0_6, s32 *, 0x7C));
                var_r0_4 = sub_DllWazaOmoidashi_00000270();
            } else {
                sub_DllWazaOmoidashi_00000268(M2C_FIELD(temp_r0_6, s32 *, 0x84));
                var_r0_4 = sub_DllWazaOmoidashi_00000270();
            }
            sub_DllWazaOmoidashi_00000280(var_r0_4, 1, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x3C), u16 *, 0x12));
            temp_r0_7 = M2C_FIELD(arg0, u8 **, 0x3C);
            temp_r6_2 = sub_DllWazaOmoidashi_000002B0(M2C_FIELD(temp_r0_7, const void **, 4), (u8) M2C_FIELD(temp_r0_7, s32 *, 8));
            temp_r0_8 = M2C_FIELD(arg0, u8 **, 0x40);
            if (M2C_FIELD(temp_r0_8, u8 *, 0x90) == 0) {
                sub_DllWazaOmoidashi_00000268(M2C_FIELD(temp_r0_8, s32 *, 0x7C));
                var_r0_5 = sub_DllWazaOmoidashi_00000270();
            } else {
                sub_DllWazaOmoidashi_00000268(M2C_FIELD(temp_r0_8, s32 *, 0x84));
                var_r0_5 = sub_DllWazaOmoidashi_00000270();
            }
            sub_DllWazaOmoidashi_00000280(var_r0_5, 2, temp_r6_2);
            sub_DllWazaOmoidashi_00003894(M2C_FIELD(arg0, u8 **, 0x40), 0x23, 1, 0);
            temp_r0_9 = M2C_FIELD(arg0, u8 **, 0x3C);
            sub_DllWazaOmoidashi_000002B8(M2C_FIELD(temp_r0_9, s32 *, 4), (u8) M2C_FIELD(temp_r0_9, s32 *, 8), M2C_FIELD(temp_r0_9, u16 *, 0x12));
            temp_r0_10 = M2C_FIELD(arg0, u8 **, 0x3C);
            temp_r4 = M2C_FIELD(temp_r0_10, s32 *, 4);
            temp_r6_3 = M2C_FIELD(temp_r0_10, u16 *, 0x12);
            sub_DllWazaOmoidashi_000002A0(0x20A, sub_DllWazaOmoidashi_00000298(temp_r4), temp_r6_3, 0);
            sub_DllWazaOmoidashi_000002A8(0x31, temp_r6_3, temp_r4, 0, 0, 0);
            var_r0_2 = 5;
        }
        *arg1 = var_r0_2;
        break;
        case 5:
        if (!(sub_DllWazaOmoidashi_00003774(M2C_FIELD(arg0, u8 **, 0x40)) == 0)) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x3C), s8 *, 0x10) = 2;
            return 1;
        }
        break;
        default:
        sub_DllWazaOmoidashi_00000238(0, 0, 0);
        break;
    }
    return 0;
}
