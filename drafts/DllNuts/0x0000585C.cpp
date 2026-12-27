//@flags: fpreg
//! DllNuts:0x0000585C sub_DllNuts_0000585C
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


extern "C" s32 sub_DllNuts_000001E8(u8 *, s32, u8, int, int);
extern "C" s32 sub_DllNuts_00000210(u8 *, s32, u8);
extern "C" s32 sub_DllNuts_000002D8(int, int, int, int);



extern s32 data_DllNuts_0000D2B0;

//! DllNuts:0x0000585C sub_DllNuts_0000585C
extern "C" void sub_DllNuts_0000585C(u8 *arg0, s32 arg1, u8 *arg2) {
    u32 var_r0;
    u8 *temp_r1;
    u8 *temp_r5;
    s32 *temp_r6;
    temp_r5 = arg0 + (arg1 * 0x2C);
    s32* p_data_DllNuts_0000D2B069 = &data_DllNuts_0000D2B0;
    temp_r6 = (s32 *)((u8 *)(&(*p_data_DllNuts_0000D2B069)) + (arg1 * 0x28));
    M2C_FIELD(temp_r5, s32 *, 0x84) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x84) + 1);
    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x4C);
    u8 * h0 = arg0;
    s32 h1 = (s32) M2C_FIELD(temp_r1, s32 *, 8);
    {
        s32 *g_4 = &M2C_FIELD(temp_r1, s32 *, 4);
        if ((s32) (*g_4) <= 0 || h1 <= 0) {
            sub_DllNuts_00000210(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(temp_r6, u8 *, 0x22));
            sub_DllNuts_00000210(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(temp_r6, u8 *, 0x21));
            M2C_FIELD(temp_r5, s8 *, 0x88) = 6;
            return;
        }
        if (M2C_FIELD(temp_r5, u8 *, 0x8A) == 1) {
            M2C_FIELD(temp_r5, u8 *, 0x8A) = 0U;
            s32 h2 = (s32) (M2C_FIELD(arg0, s32 *, 0x224) + 1);
            M2C_FIELD(arg0, s32 *, 0x224) = h2;
            sub_DllNuts_00000210(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(temp_r6, u8 *, 0x22));
            sub_DllNuts_00000210(h0 + 4, M2C_FIELD(h0, s32 *, 0xC), M2C_FIELD(temp_r6, u8 *, 0x21));
            M2C_FIELD(temp_r5, s8 *, 0x88) = 5;
            sub_DllNuts_000001E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(temp_r6, u8 *, 0x1D), 0, 1);
            sub_DllNuts_000002D8(0x100016, 0, -1, 0);
            M2C_FIELD(temp_r5, s8 *, 0x8C) = 1;
        } else {
            if (M2C_FIELD(temp_r5, u8 *, 0x8B) == 1) {
                M2C_FIELD(temp_r5, u8 *, 0x8B) = 0U;
                sub_DllNuts_00000210(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(temp_r6, u8 *, 0x21));
                sub_DllNuts_000001E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(temp_r6, u8 *, 0x22), 0, 1);
            }
            if (M2C_FIELD(temp_r5, s32 *, 0x80) != M2C_FIELD(arg2, s32 *, 0x20)) {
                return;
            }
            sub_DllNuts_00000210(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(temp_r6, u8 *, 0x21));
            sub_DllNuts_00000210(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(temp_r6, u8 *, 0x22));
            if (M2C_FIELD(arg2, s32 *, 0) == arg1) {
                var_r0 = M2C_FIELD(arg0, u32 *, 0x21C) + 1;
                M2C_FIELD(arg0, u32 *, 0x21C) = var_r0;
                if (var_r0 > 0x270FU) {
                    var_r0 = 0x270F;
                }
                M2C_FIELD(arg0, u32 *, 0x21C) = var_r0;
                M2C_FIELD(arg0, s8 *, 0x228) = (s8) M2C_FIELD(temp_r5, s32 *, 0x80);
                if (M2C_FIELD(temp_r5, u8 *, 0x89) != 1) {
                    M2C_FIELD(temp_r5, s8 *, 0x88) = 3;
                    sub_DllNuts_000001E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(temp_r6, u8 *, 0x1F), 0, 1);
                    sub_DllNuts_000002D8(0x100014, 0, -1, 0);
                } else {
                    M2C_FIELD(arg0, s32 *, 0x220) = (s32) (M2C_FIELD(arg0, s32 *, 0x220) + 1);
                    M2C_FIELD(temp_r5, s8 *, 0x88) = 4;
                    sub_DllNuts_000001E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(temp_r6, u8 *, 0x20), 0, 1);
                    sub_DllNuts_000002D8(0x100013, 0, -1, 0);
                }
            } else {
                M2C_FIELD(arg0, s32 *, 0x224) = (s32) (M2C_FIELD(arg0, s32 *, 0x224) + 1);
                M2C_FIELD(temp_r5, s8 *, 0x88) = 5;
                sub_DllNuts_000001E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(temp_r6, u8 *, 0x1D), 0, 1);
                sub_DllNuts_000002D8(0x100015, 0, -1, 0);
                M2C_FIELD(temp_r5, s8 *, 0x8C) = 1;
            }
        }
    }
}
