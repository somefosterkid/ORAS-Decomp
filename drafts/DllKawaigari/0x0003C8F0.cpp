//! DllKawaigari:0x0003C8F0 sub_DllKawaigari_0003C8F0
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllKawaigari_00000480(void* allocation);
extern "C" s32 sub_DllKawaigari_000004A0(...);
extern "C" s32 sub_DllKawaigari_00000680(u8);
extern "C" s32 sub_DllKawaigari_00000688(int);
extern "C" s32 sub_DllKawaigari_000006B0(u8 **, u8 **, int, int);
extern "C" s32 sub_DllKawaigari_000006B8(...);
extern "C" s32 sub_DllKawaigari_00000718(...);
extern "C" s32 sub_DllKawaigari_00000748(s32, s32, s32, f32, f32);
extern "C" s32 sub_DllKawaigari_00000750(void);
extern "C" s32 sub_DllKawaigari_00000758(...);
extern "C" s32 sub_DllKawaigari_00000760(...);
extern "C" s32 sub_DllKawaigari_00000768(u8 **);
extern "C" s32 sub_DllKawaigari_00000770(u8 **);
extern "C" s32 sub_DllKawaigari_00000778(u8 **);
extern "C" s32 sub_DllKawaigari_00000780(s32);
extern "C" s32 sub_DllKawaigari_00000788(s32);
extern "C" s32 sub_DllKawaigari_00000790(s32);
extern "C" s32 sub_DllKawaigari_00000798(void);
extern "C" s32 sub_DllKawaigari_000007A0(s32);
extern "C" s32 sub_DllKawaigari_000007A8(u8 **);
extern "C" s32 sub_DllKawaigari_000007B0(s32);






















extern s32 *data_DllKawaigari_0010CD64;
extern s32 sub_0039E1B8;

extern "C" s32 sub_DllKawaigari_0003C8F0(u8 *arg0) {
    s32 temp_r0_10;
    s32 temp_r0_11;
    void *temp_r0_12;
    s32 temp_r0_20;
    s32 temp_r0_9;
    s32 temp_r6_4;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r5_4;
    s32 var_r5_5;
    s32 var_r5_6;
    s32 var_r5_7;
    s32 var_r5_8;
    u8 **temp_r0;
    u8 **temp_r0_13;
    u8 **temp_r0_14;
    u8 **temp_r0_15;
    u8 **temp_r0_16;
    u8 **temp_r0_17;
    u8 **temp_r0_18;
    u8 **temp_r0_19;
    u8 **temp_r0_21;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 **temp_r1;
    u8 **var_r0;
    u8 *temp_r0_2;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *temp_r6_5;
    u8 *temp_r6_6;

    sub_DllKawaigari_00000748(M2C_FIELD(arg0, s32 *, 0xC), 0, 1, 1.0f, 1.0f);
    sub_DllKawaigari_00000748(M2C_FIELD(arg0, s32 *, 0xC), 1, 1, 1.0f, 1.0f);
    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 ***, 4);
    if (M2C_FIELD(*temp_r0, s32 (**)(u8 **), 0x18)(temp_r0) != 0) {
        var_r5 = 0;
        do {
            temp_r0_2 = M2C_FIELD(arg0, u8 **, 4);
            M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), s32 (**)(u8 *, s32), 0xC)(temp_r0_2, M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x128));
            var_r5 += 1;
        } while (var_r5 < 2);
        if (M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 0) != 0) {
            temp_r5 = M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 0);
            sub_DllKawaigari_00000688(0);
            sub_DllKawaigari_00000680(M2C_FIELD(temp_r5, u8 *, 0x10));
            sub_DllKawaigari_00000760(sub_DllKawaigari_00000758(sub_DllKawaigari_00000750()));
            sub_DllKawaigari_00000480(M2C_FIELD(temp_r5, void **, 4));
            _ZdlPv(temp_r5);
        }
        var_r5_2 = 0;
        M2C_FIELD(&data_DllKawaigari_0010CD64, u8 **, 0) = 0;
        do {
            temp_r6 = arg0 + (var_r5_2 * 4);
            temp_r1 = M2C_FIELD(temp_r6, u8 ***, 0x2C);
            if (temp_r1 != 0) {
                sub_DllKawaigari_000006B0(M2C_FIELD(arg0, u8 ***, 0x14), temp_r1, 0, -1);
                sub_DllKawaigari_000006B8(M2C_FIELD(arg0, u8 ***, 0x14), M2C_FIELD(temp_r6, u8 ***, 0x2C));
            }
            var_r5_2 += 1;
        } while (var_r5_2 < 5);
        var_r5_3 = 0;
        do {
            if (M2C_FIELD((arg0 + (var_r5_3 * 4)), s32 *, 0x40) != 0) {
                sub_DllKawaigari_000006B8(M2C_FIELD(arg0, u8 ***, 0x14));
            }
            var_r5_3 += 1;
        } while (var_r5_3 < 0xA);
        sub_DllKawaigari_000006B8(M2C_FIELD(arg0, u8 ***, 0x14), M2C_FIELD(arg0, u8 ***, 0x68));
        temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x68);
        if (temp_r0_3 != 0) {
            M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 4)(temp_r0_3);
        }
        var_r5_4 = 0;
        do {
            temp_r6_2 = arg0 + (var_r5_4 * 4);
            temp_r0_4 = M2C_FIELD(temp_r6_2, u8 ***, 0x2C);
            if (temp_r0_4 != 0) {
                M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 4)(temp_r0_4);
                M2C_FIELD(temp_r6_2, u8 ***, 0x2C) = 0;
            }
            var_r5_4 += 1;
        } while (var_r5_4 < 5);
        var_r5_5 = 0;
        do {
            temp_r6_3 = arg0 + (var_r5_5 * 4);
            temp_r0_5 = M2C_FIELD(temp_r6_3, u8 ***, 0x40);
            if (temp_r0_5 != 0) {
                M2C_FIELD(*temp_r0_5, s32 (**)(u8 **), 4)(temp_r0_5);
                M2C_FIELD(temp_r6_3, u8 ***, 0x40) = 0;
            }
            var_r5_5 += 1;
        } while (var_r5_5 < 0xA);
        sub_DllKawaigari_00000768(M2C_FIELD(arg0, u8 ***, 0x14));
        sub_DllKawaigari_00000770(M2C_FIELD(arg0, u8 ***, 0x14));
        sub_DllKawaigari_00000718(M2C_FIELD(arg0, s32 *, 0x20), &sub_0039E1B8);
        temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x24);
        if (temp_r0_6 != 0) {
            M2C_FIELD(*temp_r0_6, s32 (**)(u8 **), 4)(temp_r0_6);
        }
        if (M2C_FIELD(&data_DllKawaigari_0010CD64, u8 ***, 0x10) != 0) {
            M2C_FIELD(*M2C_FIELD(&data_DllKawaigari_0010CD64, u8 ***, 0x10), s32 (**)(u8 **), 4)(M2C_FIELD(&data_DllKawaigari_0010CD64, u8 ***, 0x10));
        }
        M2C_FIELD(&data_DllKawaigari_0010CD64, u8 ***, 0x10) = 0;
        temp_r0_7 = M2C_FIELD(arg0, u8 ***, 0xF8);
        if (temp_r0_7 != 0) {
            sub_DllKawaigari_00000778(temp_r0_7);
            temp_r0_8 = M2C_FIELD(arg0, u8 ***, 0xF8);
            if (temp_r0_8 != 0) {
                M2C_FIELD(*temp_r0_8, s32 (**)(u8 **), 4)(temp_r0_8);
            }
            M2C_FIELD(arg0, u8 ***, 0xF8) = 0;
        }
        sub_DllKawaigari_00000780(M2C_FIELD(arg0, s32 *, 0xF4));
        temp_r0_9 = M2C_FIELD(arg0, s32 *, 0xF4);
        if (temp_r0_9 != 0) {
            sub_DllKawaigari_00000788(temp_r0_9);
            _ZdlPv();
        }
        temp_r0_10 = M2C_FIELD(arg0, s32 *, 0x28);
        if (temp_r0_10 != 0) {
            sub_DllKawaigari_00000790(temp_r0_10);
            if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
                sub_DllKawaigari_00000798();
                _ZdlPv();
            }
        }
        temp_r6_4 = 1 - M2C_FIELD(arg0, u8 *, 0x13C);
        temp_r5_2 = arg0 + (temp_r6_4 * 4);
        temp_r0_11 = M2C_FIELD(temp_r5_2, s32 *, 0x6C);
        if (temp_r0_11 != 0) {
            sub_DllKawaigari_00000718(temp_r0_11, &sub_0039E1B8);
            M2C_FIELD(temp_r5_2, s32 *, 0x6C) = 0;
        }
        var_r5_6 = 0;
        do {
            temp_r6_5 = arg0 + (temp_r6_4 * 0x18) + (var_r5_6 * 4);
            temp_r0_12 = M2C_FIELD(temp_r6_5, void **, 0x74);
            if (temp_r0_12 != 0) {
                sub_DllKawaigari_00000480(temp_r0_12);
                M2C_FIELD(temp_r6_5, s32 *, 0x74) = 0;
            }
            var_r5_6 += 1;
        } while (var_r5_6 < 6);
        var_r5_7 = 0;
        do {
            temp_r0_13 = M2C_FIELD((arg0 + (var_r5_7 * 4)), u8 ***, 0xA8);
            if (temp_r0_13 != 0) {
                M2C_FIELD(*temp_r0_13, s32 (**)(u8 **), 4)(temp_r0_13);
            }
            var_r5_7 += 1;
        } while (var_r5_7 < 8);
        sub_DllKawaigari_00000718(M2C_FIELD(arg0, s32 *, 0xA4), &sub_0039E1B8);
        temp_r0_14 = M2C_FIELD(arg0, u8 ***, 0xF0);
        if (temp_r0_14 != 0) {
            M2C_FIELD(*temp_r0_14, s32 (**)(u8 **), 4)(temp_r0_14);
        }
        temp_r0_15 = M2C_FIELD(arg0, u8 ***, 0xE8);
        if (temp_r0_15 != 0) {
            M2C_FIELD(*temp_r0_15, s32 (**)(u8 **), 4)(temp_r0_15);
        }
        temp_r0_16 = M2C_FIELD(arg0, u8 ***, 0xEC);
        if (temp_r0_16 != 0) {
            M2C_FIELD(*temp_r0_16, s32 (**)(u8 **), 4)(temp_r0_16);
        }
        temp_r0_17 = M2C_FIELD(arg0, u8 ***, 0x18);
        if (temp_r0_17 != 0) {
            M2C_FIELD(*temp_r0_17, s32 (**)(u8 **), 4)(temp_r0_17);
        }
        temp_r0_18 = M2C_FIELD(arg0, u8 ***, 0x1C);
        if (temp_r0_18 != 0) {
            M2C_FIELD(*temp_r0_18, s32 (**)(u8 **), 4)(temp_r0_18);
        }
        temp_r0_19 = M2C_FIELD(arg0, u8 ***, 0x14);
        if (temp_r0_19 != 0) {
            M2C_FIELD(*temp_r0_19, s32 (**)(u8 **), 4)(temp_r0_19);
        }
        temp_r0_20 = M2C_FIELD(arg0, s32 *, 0x10);
        if (temp_r0_20 != 0) {
            sub_DllKawaigari_000007A0(temp_r0_20);
            _ZdlPv();
        }
        var_r5_8 = 0;
        do {
            temp_r6_6 = arg0 + (var_r5_8 * 4);
            var_r0 = M2C_FIELD(temp_r6_6, u8 ***, 0xC8);
            if (var_r0 != 0) {
                var_r0 = M2C_FIELD(*var_r0, u8 **(**)(u8 **), 4)(var_r0);
                M2C_FIELD(temp_r6_6, u8 ***, 0xC8) = 0;
            }
            var_r5_8 += 1;
        } while (var_r5_8 < 8);
        M2C_FIELD(arg0, s32 *, 0x104) = 0;
        sub_DllKawaigari_000007A8(var_r0);
        sub_DllKawaigari_000007B0(M2C_FIELD(arg0, s32 *, 0xC));
        temp_r0_21 = M2C_FIELD(arg0, u8 ***, 8);
        if (temp_r0_21 != 0) {
            M2C_FIELD(*temp_r0_21, s32 (**)(u8 **), 4)(temp_r0_21);
        }
        return 1;
    }
    sub_DllKawaigari_000004A0(((s32 *)"..."));
    return 1;
}
