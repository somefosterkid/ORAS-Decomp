//@flags: fpreg
//! DllPssIconSelect:0x00002964 sub_DllPssIconSelect_00002964
#include "types.h"
#include "nw_ut_LinkIter.h"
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


extern "C" s32 sub_DllPssIconSelect_000003C8(void* a, u32 b, u32 c, u32 d);
extern "C" u8 *sub_DllPssIconSelect_000004E0(u8 *, u8 *);
extern "C" s32 sub_DllPssIconSelect_000023F8(u8 *, s32);
extern "C" s32 sub_DllPssIconSelect_000025D8(u8 *);
extern "C" s32 sub_DllPssIconSelect_000028E8(u8 *, int);
extern "C" s32 sub_DllPssIconSelect_00002D80(u8 *);






extern s32 data_DllPssIconSelect_00004210;

extern "C" void sub_DllPssIconSelect_00002964(u8 *arg0, s32 arg1) {
    u8 * h3 = arg0;
    void *temp_ip;
    u8 *temp_r6;
    s32 temp_r8;
    s32 temp_r8_c;
    s32 var_r7;
    u8 *var_r4;
    var_r7 = 0;
    {
        s32 arg2_2 = 0xCDC;
        var_r4 = M2C_FIELD(arg0, u8 **, arg2_2);
    }
    temp_r6 = arg0 + 0xC00 + 0xD8;
    if (nw::ut::LinkIter<u8>(var_r4) != nw::ut::LinkIter<u8>((h3 + 0xC00 + 0xDC))) {
        do {
            u8 * h8 = h3;
            if (M2C_FIELD(var_r4, u8 *, -6) != 0) {
                sub_DllPssIconSelect_00002D80(var_r4 - 0x18);
                var_r4 = M2C_FIELD(var_r4, u8 **, 0);
            } else {
                void * h10 = M2C_FIELD(h3, void **, 4);
                temp_ip = h10;
                bool h5 = temp_ip != 0;
                u8 * h1 = var_r4 - 0x18;
                if ((h5) && (M2C_FIELD(var_r4, u8 *, -5) != 0)) {
                    temp_r8 = M2C_FIELD((h1), s32 *, 0xC);
                    temp_r8_c = temp_r8;
                    s32 h7 = temp_r8_c;
                    sub_DllPssIconSelect_000003C8(temp_ip, M2C_FIELD(h8, s32 *, 0x18), M2C_FIELD(((s32 *)((u8 *)(&data_DllPssIconSelect_00004210) + (h7 * 0x10))), s32 *, 0), 0);
                    s32 * h2 = (s32 *)((u8 *)(&data_DllPssIconSelect_00004210) + (temp_r8_c * 0x10));
                    sub_DllPssIconSelect_000003C8(M2C_FIELD(h3, void **, 4), M2C_FIELD(h3, s32 *, 0x18), M2C_FIELD((h2), s32 *, 8), 0);
                    s32 * h11 = (s32 *)((u8 *)(&data_DllPssIconSelect_00004210) + (temp_r8_c * 0x10));
                    void * h0 = M2C_FIELD(h3, void **, 4);
                    u32 h6 = M2C_FIELD((h11), s32 *, 4);
                    u32 h9 = M2C_FIELD(h3, s32 *, 0x18);
                    void * h12 = h0;
                    sub_DllPssIconSelect_000003C8(h12, h9, h6, 0);
                    M2C_FIELD((h3 + temp_r8_c), s8 *, 0xCA9) = 0;
                }
                var_r4 = sub_DllPssIconSelect_000004E0(temp_r6, var_r4);
                var_r7 = 1;
            }
        } while (nw::ut::LinkIter<u8>((temp_r6 + 4)) != nw::ut::LinkIter<u8>(var_r4));
    }
    u8 * h4 = arg0;
    sub_DllPssIconSelect_000023F8(h4, arg1);
    if (var_r7 != 0) {
        sub_DllPssIconSelect_000028E8(arg0, 0);
    }
    sub_DllPssIconSelect_000025D8(arg0);
}
