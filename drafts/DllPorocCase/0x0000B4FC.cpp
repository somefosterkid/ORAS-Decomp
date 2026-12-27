//@flags: fpreg
//! DllPorocCase:0x0000B4FC sub_DllPorocCase_0000B4FC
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


extern "C" s32 sub_DllPorocCase_0000018C(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllPorocCase_000001AC(u32 size, void* heap);
extern "C" s32 sub_DllPorocCase_000001D4(u8 *);
extern "C" s32 sub_DllPorocCase_000001DC(u8 *, int, int, int, int);
extern "C" void *sub_DllPorocCase_0000043C(void);
extern "C" s32 sub_DllPorocCase_00000444(void* owner);
extern "C" s32 sub_DllPorocCase_00000A94(int, void *);
extern "C" u8 *sub_DllPorocCase_00000B4C(s32);
extern "C" u8 *sub_DllPorocCase_00000B54(void);
extern "C" u8 *sub_DllPorocCase_00000B5C(u8 *, void *, s32, int, int, s32);
extern "C" u8 *sub_DllPorocCase_00000B64(u8 *, void *, int);
extern "C" s32 sub_DllPorocCase_00000B6C(s32, void *, int, int);
extern "C" s32 sub_DllPorocCase_00000B74(s32, int, int);
extern "C" s32 sub_DllPorocCase_00000B7C(s32, u32);
extern "C" s32 sub_DllPorocCase_00000B84(...);
extern "C" u8 *sub_DllPorocCase_00000B8C(u8 *, s32, s32, int, s32);
extern "C" s32 sub_DllPorocCase_00000B94(u8 *);
extern "C" s32 sub_DllPorocCase_00000B9C(u8 *, s32);
extern "C" s32 sub_DllPorocCase_00000BA4(...);
extern "C" u8 *sub_DllPorocCase_00000BAC(u8 *, s32, s32, int, int, int);
extern "C" s32 sub_DllPorocCase_00000BB4(s32, s32);
extern "C" s32 sub_DllPorocCase_00000BBC(void);






















extern s32 data_DllPorocCase_0000F09C[];
extern s32 data_DllPorocCase_0000FC50[];
extern s32 data_DllPorocCase_00010B48;
extern s32 data_DllPorocCase_00010CB8;

extern "C" u8 *sub_DllPorocCase_0000B4FC(s32 arg0) {
    void *temp_fp;
    s32 temp_r0_2;
    u8 *temp_r1;
    s32 temp_r6;
    s32 temp_sb;
    s32 var_r5_3;
    u32 var_r5_2;
    u8 *temp_r0;
    u8 *temp_r4;
    u8 *temp_r6_2;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r0_5;
    u8 *var_r5;
    u8 *obj;
    temp_r0 = sub_DllPorocCase_00000B4C(arg0);
    M2C_FIELD(temp_r0, s32 **, 0) = &data_DllPorocCase_00010B48;
    M2C_FIELD(temp_r0, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r0, u8 *, 0x28) = 0;
    temp_r4 = (u8 *) (sub_DllPorocCase_000001D4(temp_r0 + 0x2C) - 0x2C);
    M2C_FIELD(temp_r4, u8 **, 0x44) = 0;
    M2C_FIELD(temp_r4, u8 *, 0x54) = 0;
    sub_DllPorocCase_000001DC(temp_r4 + 0x2C, 0x170 - (0xA00000 >> 0x17), 0x300000, 0x170, 0xA00000);
    var_r0 = sub_DllPorocCase_000001AC(0x14, M2C_FIELD(temp_r4, void **, 0x30));
    if (!(var_r0 == 0)) {
        var_r0 = sub_DllPorocCase_00000B54();
    }
    M2C_FIELD(temp_r4, u8 **, 0x44) = var_r0;
    {
        s32 rc = sub_DllPorocCase_00000444(sub_DllPorocCase_0000043C());
        temp_sb = rc;
    }
    const int &kO = 1;
    const int &kC = 0xc;
    {
        u8 * rc_2 = sub_DllPorocCase_000001AC(0x1C, M2C_FIELD(temp_r4, void **, 0x30));
        var_r5 = rc_2;
    }
    if (var_r5 == 0) {
        obj = 0;
        M2C_FIELD(temp_r4, u8 **, 0x48) = obj;
    } else {
        temp_r6 = M2C_FIELD(temp_r4, s32 *, 0x34);
        {
            void * rc_3 = M2C_FIELD(temp_r4, void **, 0x30);
            temp_fp = rc_3;
        }
        M2C_FIELD(var_r5, s32 *, 0x14) = 0;
        u8 *part = var_r5 + 0x10;
        M2C_FIELD(part, s32 *, 0x0) = temp_r6;
        M2C_FIELD(part, s32 *, 0x8) = 0;
        M2C_FIELD(var_r5, s32 **, 0) = &data_DllPorocCase_00010CB8;
        M2C_FIELD(var_r5, s32 *, 4) = temp_sb;
        var_r0_2 = sub_DllPorocCase_000001AC(0xC, temp_fp);
        if (!(var_r0_2 == 0)) {
            var_r0_2 = sub_DllPorocCase_00000B5C(var_r0_2, temp_fp, temp_r6, 0x2028, kC, temp_sb);
        }
        M2C_FIELD(var_r5, u8 **, 8) = var_r0_2;
        var_r0_3 = sub_DllPorocCase_000001AC(0xC, temp_fp);
        if (!(var_r0_3 == 0)) {
            var_r0_3 = sub_DllPorocCase_00000B64(var_r0_3, temp_fp, 0x2028);
        }
        M2C_FIELD(var_r5, u8 **, 0xC) = var_r0_3;
        if (!(M2C_FIELD(var_r5, s32 *, 4) == 0)) {
            sub_DllPorocCase_00000B6C(M2C_FIELD(var_r5, s32 *, 4), temp_fp, 0x63, 0);
            const int &two = 2;
            M2C_FIELD(var_r5, s32 *, 0x18) = sub_DllPorocCase_00000A94(two, temp_fp);
        }
        obj = var_r5;
        M2C_FIELD(temp_r4, u8 **, 0x48) = obj;
    }
    temp_r0_2 = M2C_FIELD(obj, s32 *, 4);
    if (temp_r0_2 == 0) {
        sub_DllPorocCase_0000018C(0, 0, 0);
    } else {
        s32 h1 = temp_r0_2;
        sub_DllPorocCase_00000B74(h1, 0x63, 0);
    }
    var_r5_2 = 0;
    do {
        sub_DllPorocCase_00000B7C(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x48), s32 *, 8), var_r5_2);
        temp_r6_2 = M2C_FIELD(temp_r4, u8 **, 0x48);
        u32 h3 = var_r5_2;
        if (M2C_FIELD(temp_r6_2, s32 *, 4) == 0) {
            sub_DllPorocCase_0000018C(0, 0, 0);
        } else {
            sub_DllPorocCase_00000B84(M2C_FIELD(temp_r6_2, s32 *, 8), M2C_FIELD(temp_r6_2, s32 *, 0x10), var_r5_2, 0x63, data_DllPorocCase_0000F09C[0 + var_r5_2], 1);
            u32 var_r5_2_in = var_r5_2;
            if (!((temp_r1 = M2C_FIELD(temp_r6_2, u8 **, 0x18)) == 0)) {
                s32 h0 = var_r5_2_in >> 3;
                u32 h2 = var_r5_2_in & 7;
                temp_r1[h0] = temp_r1[h3 >> 3] & ((kO << (h2)) ^ 0xFF);
            }
        }
        var_r5_2 += 1;
    } while ((s32)var_r5_2 < kC);
    const int &k43 = 0x43;
    var_r0_4 = sub_DllPorocCase_000001AC(0x1C, M2C_FIELD(temp_r4, void **, 0x30));
    if (!(var_r0_4 == 0)) {
        var_r0_4 = sub_DllPorocCase_00000B8C(var_r0_4, M2C_FIELD(temp_r4, s32 *, 0x30), M2C_FIELD((temp_r4 + 0x30), s32 *, 4), k43, temp_sb);
    }
    M2C_FIELD(temp_r4, u8 **, 0x4C) = var_r0_4;
    sub_DllPorocCase_00000B94(var_r0_4);
    var_r5_3 = 0;
    do {
        sub_DllPorocCase_00000B9C(M2C_FIELD(temp_r4, u8 **, 0x4C), var_r5_3);
        s32 fc = data_DllPorocCase_0000FC50[var_r5_3];
        sub_DllPorocCase_00000BA4(M2C_FIELD(temp_r4, u8 **, 0x4C), var_r5_3, fc);
        var_r5_3 += 1;
    } while (var_r5_3 < k43);
    var_r0_5 = sub_DllPorocCase_000001AC(0x24, M2C_FIELD(temp_r4, void **, 0x30));
    if (!(var_r0_5 == 0)) {
        var_r0_5 = sub_DllPorocCase_00000BAC(var_r0_5, M2C_FIELD(temp_r4, s32 *, 0x30), M2C_FIELD((temp_r4 + 0x30), s32 *, 4), 6, 0, 0);
    }
    M2C_FIELD(temp_r4, u8 **, 0x50) = var_r0_5;
    sub_DllPorocCase_00000BB4(M2C_FIELD(temp_r4, s32 *, 0x30), M2C_FIELD(temp_r4, s32 *, 0x34));
    sub_DllPorocCase_00000BBC();
    return temp_r4;
}
