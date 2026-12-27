//@flags: fpreg
//! DllField:0x000093B0 sub_DllField_000093B0
#include "types.h"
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


#include "Unk_Rec16_0016BE00.h"
extern "C" s32 sub_DllField_000005A0(Unk_Rec16_0016BE00 *, s32);
extern "C" s32 sub_DllField_000005B0(s32);
extern "C" u32 sub_DllField_000005D8(void);
extern "C" s32 sub_DllField_000005E0(u8 *, u8 *);
extern "C" s32 sub_DllField_000005E8(s32, s32 *);
extern "C" s32 sub_DllField_000005F0(s32);
extern "C" s32 sub_DllField_00008F54(u8 *, s32, s32);
extern "C" s32 sub_DllField_000095C4(u8 *, s32, s32, s32 *, int);
extern "C" s32 sub_DllField_0000E1AC(u8 *, s32, int);
extern "C" s32 sub_DllField_00093014(s32, Unk_Rec16_0016BE00 *, s32, s32, int);










extern "C" void sub_DllField_000093B0(u8 *arg0) {
    s32 h0 = 0x18;
    u8 *temp_r2_in;
    s32 var_r1_c;
    s32 spC;
    s32 temp_r0_2;
    s32 spD;
    s32 sp8;
    s32 sp10[6];
    Unk_Rec16_0016BE00 sp28;
    Unk_Rec16_0016BE00 sp38;
    s32 temp_r7;
    s32 temp_sb;
    s32 var_r1;
    u32 temp_r0_3;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r2;
    u8 *temp_r5;
    if (M2C_FIELD(arg0, u8 **, 4) != 0) {
        s32 h1 = 8;
        if (M2C_FIELD(arg0, u8 *, 0x30) != 0) {
            return;
        }
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), s32 *, 4) == 0) {
            return;
        }
        sp10[4] = 0;
        sp10[5] = 0;
        temp_r2 = M2C_FIELD(arg0, u8 **, 0x28);
        if (M2C_FIELD(temp_r2, s32 *, 4) == 0) {
            return;
        }
        temp_r1 = M2C_FIELD(temp_r2, u8 **, 8);
        u8 * h3 = temp_r2 + h1;
        if (temp_r1 == (h3)) {
            return;
        }
        u8 * h5 = temp_r1 - 0x18;
        temp_r0 = h5;
        f32 held1 = M2C_FIELD(temp_r0, f32 *, 0);
        M2C_FIELD(&sp8, f32 *, 0) = (f32) held1;
        {
            f32 *g_4 = &M2C_FIELD(temp_r0, f32 *, 4);
            M2C_FIELD(&sp8, f32 *, 4) = (f32) (*g_4);
            M2C_FIELD(&sp8, f32 *, 8) = (f32) M2C_FIELD(temp_r0, f32 *, 8);
            u8 * h2 = M2C_FIELD(temp_r1, s32 *, -0x18) + (temp_r2 + 0x1000 + 0x910);
            M2C_FIELD(&sp8, f32 *, 0xC) = (f32) M2C_FIELD(temp_r0, f32 *, 0xC);
            M2C_FIELD(&sp8, f32 *, 0x10) = (f32) M2C_FIELD(temp_r0, f32 *, 0x10);
            M2C_FIELD(&sp8, f32 *, 0x14) = (f32) M2C_FIELD(temp_r0, f32 *, 0x14);
            M2C_FIELD(&sp8, f32 *, h0) = (f32) M2C_FIELD(temp_r0, f32 *, h0);
            M2C_FIELD(&sp8, f32 *, 0x1C) = (f32) M2C_FIELD(temp_r0, f32 *, 0x1C);
            M2C_FIELD((h2), s8 *, 0) = 0;
            temp_r2_in = temp_r2;
            sub_DllField_000005E0(temp_r2_in + 4, temp_r1);
            temp_r0_2 = sub_DllField_000005E8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x20), s32 *, 4), &sp10[0]);
            if (temp_r0_2 == 0) {
                return;
            }
            temp_r5 = M2C_FIELD(arg0, u8 **, 4);
            temp_r0_3 = sub_DllField_000005D8();
            if (temp_r0_3 < 3U && (M2C_FIELD(temp_r5, u8 *, 0x78) == 0 || M2C_FIELD(temp_r5, u8 *, 0x79) == temp_r0_3)) {
                var_r1 = M2C_FIELD((temp_r5 + (temp_r0_3 * 4)), s32 *, 0x84);
            } else {
                var_r1 = 0;
            }
            if (spC != 0) {
                if (!(spC != 1)) {
                    sub_DllField_000095C4(arg0, var_r1, temp_r0_2, &sp8, (s32) spD);
                }
                return;
            }
            var_r1_c = var_r1;
            {
                s32 arg1_2 = 1;
                sub_DllField_0000E1AC(M2C_FIELD(arg0, u8 **, 4), temp_r0_2, arg1_2);
            }
            if (var_r1_c == 0) {
                return;
            }
            s32 h4 = temp_r0_2;
            temp_sb = sub_DllField_000005B0(h4);
            temp_r7 = sub_DllField_000005F0(temp_r0_2);
            sub_DllField_000005A0(&sp38, temp_r0_2);
            sp28 = sp38;
            sub_DllField_00093014(var_r1_c, &sp28, temp_r7, temp_sb, 0);
            sub_DllField_00008F54(arg0, var_r1_c, temp_r0_2);
        }
    } else {
        return;
    }
}
