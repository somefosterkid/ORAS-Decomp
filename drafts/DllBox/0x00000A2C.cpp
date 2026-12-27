//@flags: fpreg
//! DllBox:0x00000A2C sub_DllBox_00000A2C
#include "types.h"
#include "DllBox/sub_DllBox_000132B4.h"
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

extern "C" s32 sub_DllBox_00000180(void *);
extern "C" s32 sub_DllBox_00000188(void *, s32);
extern "C" s32 sub_DllBox_00000190(void *, s32);
extern "C" void *sub_DllBox_00000198(const void *);
extern "C" s32 sub_DllBox_0001308C(void *, u8, u8);
extern "C" void sub_DllBox_00013160(u8 *, s32);
extern "C" u32 sub_DllBox_000131F4(void *, s32, s32, s32);
extern "C" s8 sub_DllBox_0001E118(void *, void *, s32, s32, void *, s32);

extern "C" s32 sub_DllBox_00000A2C(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *arg0_s = arg0;
    u8 *obj = M2C_FIELD(arg0, u8 **, 0x50);
    bool keep = false;
    {
        u32 r7;
        M2C_FIELD(obj, u8 *, 0x535) = 0U;
        s32 kept1 = 1;
        if (M2C_FIELD(arg0, u16 *, 0x24) == 0xFF) {
            { u32 rc = sub_DllBox_000131F4(M2C_FIELD(obj, void **, 0), arg1, arg2, kept1); r7 = rc; }
        } else {
            r7 = sub_DllBox_000131F4(M2C_FIELD(obj, void **, 0), arg1, arg2, 0);
        }
        if (r7 == 0xFF) {
            M2C_FIELD(obj, u8 *, 0x532) = M2C_FIELD(obj, u8 *, 0x530);
            M2C_FIELD(obj, u8 *, 0x535) = 0U;
            M2C_FIELD(obj, u8 *, 0x533) = M2C_FIELD(obj, u8 *, 0x531);
            if (M2C_FIELD(obj, u8 *, 0x531) < 0x1EU && M2C_FIELD(obj, u8 *, 0x530) != M2C_FIELD(arg0, s16 *, 0x20)) {
                sub_DllBox_00013160(arg0, M2C_FIELD(obj, u8 *, 0x530));
                return 1;
            }
        } else {
            u8 *arg0_4 = arg0 + 0x4;
            s16 sb = M2C_FIELD(arg0_4, s16 *, 0x1C);
            u8 * h0 = M2C_FIELD(arg0_4, u8 **, 0x4C);
            s32 res = kept1;
            s32 h1 = 0x520;
            if (!((M2C_FIELD(M2C_FIELD(arg0_4, u8 **, 0x4C), u8 *, 0x531) >= 0x1EU && r7 >= 0x1EU && M2C_FIELD(M2C_FIELD(arg0_4, u8 **, 0x4C), u8 *, 0x531) == r7) || (M2C_FIELD(M2C_FIELD(arg0_4, u8 **, 0x4C), u8 *, 0x530) == sb && M2C_FIELD(h0, u8 *, 0x531) == r7))) {
                sub_DllBox_000132B4(obj + 0x400 + 0x104, M2C_FIELD(obj, void **, h1), sb, r7);
                if (sub_DllBox_00000180(M2C_FIELD(obj, void **, h1)) != 0) {
                    res = 8;
                } else if (sub_DllBox_00000188(M2C_FIELD(obj, void **, h1), 2) != 0) {
                    res = 9;
                } else if (!((M2C_FIELD(obj, u8 *, 0x531) < 0x1EU && M2C_FIELD(obj, u8 *, 0x530) == 0xFF) || (r7 < 6U && sb == 0xFF))) {
                    res = 0;
                } else {
                    res = (sub_DllBox_00000190(M2C_FIELD(M2C_FIELD(arg0_4, u8 **, 0x0), void **, 8), 3) != 0) ? 2 : 0;
                }
            }
            M2C_FIELD(obj, u8 *, 0x535) = (u8) res;
            if ((u8)res == 0) {
                keep = true;
                M2C_FIELD(obj, u8 *, 0x532) = (u8) (u16) M2C_FIELD(arg0_4, u16 *, 0x20);
                M2C_FIELD(obj, u8 *, 0x533) = (u8) r7;
            } else {
                M2C_FIELD(obj, u8 *, 0x532) = M2C_FIELD(obj, u8 *, 0x530);
                M2C_FIELD(obj, u8 *, 0x533) = M2C_FIELD(obj, u8 *, 0x531);
                if (M2C_FIELD(obj, u8 *, 0x531) < 0x1EU && (M2C_FIELD(arg0, s16 *, 0x20)) != M2C_FIELD(obj, u8 *, 0x530)) {
                    sub_DllBox_00013160(arg0, M2C_FIELD(obj, u8 *, 0x530));
                    return 1;
                }
            }
        }
    }
    sub_DllBox_0001308C(M2C_FIELD(obj, void **, 0), M2C_FIELD(obj, u8 *, 0x532), M2C_FIELD(obj, u8 *, 0x533));
    if (keep) {
        sub_DllBox_000132B4(obj + 0x400 + 0x104, M2C_FIELD(obj, void **, 0x520), M2C_FIELD(obj, u8 *, 0x530), M2C_FIELD(obj, u8 *, 0x531));
        void *a = sub_DllBox_00000198(M2C_FIELD(obj, const void **, 0x520));
        sub_DllBox_000132B4(obj + 0x400 + 0x104, M2C_FIELD(obj, void **, 0x520), M2C_FIELD(obj, u8 *, 0x532), M2C_FIELD(obj, u8 *, 0x533));
        void *b = sub_DllBox_00000198(M2C_FIELD(obj, const void **, 0x520));
        M2C_FIELD(obj, s8 *, 0x568) = sub_DllBox_0001E118(obj + 0x504, M2C_FIELD(obj, void **, 0x520), M2C_FIELD(obj, u8 *, 0x530), M2C_FIELD(obj, u8 *, 0x531), b, M2C_FIELD(arg0_s, s32 *, 0x18));
        M2C_FIELD(obj, s8 *, 0x569) = sub_DllBox_0001E118(obj + 0x504, M2C_FIELD(obj, void **, 0x520), M2C_FIELD(obj, u8 *, 0x532), M2C_FIELD(obj, u8 *, 0x533), a, M2C_FIELD(arg0_s, s32 *, 0x18));
    }
    return 0;
}
