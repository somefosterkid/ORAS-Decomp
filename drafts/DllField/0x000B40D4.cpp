//! DllField:0x000B40D4 sub_DllField_000B40D4
#include "types.h"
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

extern "C" u32 sub_DllField_000005C8(u32 handle);
extern "C" s32 sub_DllField_00000278(s32 id);
extern "C" s32 sub_DllField_00000600(u32 a0);
extern "C" s32 sub_DllField_00000810(s32 a0);
extern "C" s32 sub_DllField_00003A70(s32 id);
extern "C" void sub_DllField_00003A78(s32 id);
extern "C" s32 sub_DllField_00003AF0(s32 a0, s32 a1);
extern "C" u8 **sub_DllField_00003CC0(u8 *, u8 *);
extern "C" void sub_DllField_00005150(s32 a0);
extern "C" void sub_DllField_00005158(u32 a0);
extern "C" s32 sub_DllField_00070880(u8 *);
extern "C" void sub_DllField_000B43F8(u8 *, u32);
extern "C" s32 _Z17f_DllField_000708C4PvS_(u8 *, u8 *);

extern "C" s32 sub_DllField_000B40D4(u8 *arg0) {
    if (sub_DllField_00070880(arg0) != 0) {
        return 0;
    }
    u8 *r5 = M2C_FIELD(arg0, u8 **, 0x28);
    s32 r6 = sub_DllField_000005C8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x14), u32 *, 0x38));
    u8 f = M2C_FIELD(r5, u8 *, 0xD);
    u8 *dst = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x14), u8 **, 0x1C), u8 **, 0x1E4);
    M2C_FIELD(arg0, u8 *, 0x3A) = f;
    M2C_FIELD(dst, u8 *, 0x13) = M2C_FIELD(r5, u8 *, 0xC);
    sub_DllField_000B43F8(arg0, M2C_FIELD(arg0, u8 *, 0x3A));
    switch (M2C_FIELD(arg0, u8 *, 0x3A)) {
    case 1:
        sub_DllField_00005150(0);
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 4:
        return 4;
    case 5:
        {
            if (sub_DllField_00000600(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x14), u32 *, 0x24)) != 0) {
                sub_DllField_00005158(r6);
                sub_DllField_00003AF0(M2C_FIELD(arg0, s32 *, 0x24), 1);
                if (sub_DllField_00003A70(1) == 0) {
                    sub_DllField_00003A78(1);
                }
                return 5;
            }
            sub_DllField_00000810(2);
            return 0xD;
        }
    case 6:
        {
            if (sub_DllField_00000600(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x14), u32 *, 0x24)) != 0) {
                M2C_FIELD(arg0, s8 *, 0x39) = 1;
                _Z17f_DllField_000708C4PvS_(arg0, arg0 + 0x20);
                if (sub_DllField_00003A70(1) == 0) {
                    sub_DllField_00003A78(1);
                }
                u8 *rec = M2C_FIELD(arg0, u8 **, 0x28);
                M2C_FIELD(rec, s32 *, 0) = 0;
                M2C_FIELD(rec, s32 *, 4) = 0;
                M2C_FIELD(rec, s32 *, 8) = 0;
                M2C_FIELD(rec, s32 *, 0xC) = 0;
                M2C_FIELD(rec, s32 *, 0x10) = 0;
                M2C_FIELD(rec, s32 *, 0x14) = 0;
                M2C_FIELD(rec, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0x2C);
                M2C_FIELD(rec, s8 *, 0x11) = 1;
                M2C_FIELD(rec, s8 *, 0x13) = 1;
                M2C_FIELD(rec, s32 *, 4) = sub_DllField_00000278(0xED);
                M2C_FIELD(rec, s32 *, 8) = sub_DllField_00000278(0xEE);
                u8 **obj = sub_DllField_00003CC0(M2C_FIELD(arg0, u8 **, 0x1C), rec);
                M2C_FIELD(arg0, u8 ***, 0x20) = obj;
                M2C_FIELD(*obj, s32 (**)(u8 **, u8 *), 8)(obj, M2C_FIELD(arg0, u8 **, 0x1C));
                M2C_FIELD(arg0, s8 *, 0x38) = 1;
                return 0;
            }
            sub_DllField_00000810(2);
            return 0xC;
        }
    case 7:
        return 7;
    case 8:
        return 0xB;
    case 9:
        {
            s32 ret;
            if (sub_DllField_00000600(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x14), u32 *, 0x24)) != 0) {
                M2C_FIELD(arg0, s8 *, 0x39) = 0;
                _Z17f_DllField_000708C4PvS_(arg0, arg0 + 0x20);
                if (sub_DllField_00003A70(1) == 0) {
                    sub_DllField_00003A78(1);
                }
                u8 *rec = M2C_FIELD(arg0, u8 **, 0x28);
                M2C_FIELD(rec, s32 *, 0) = 0;
                M2C_FIELD(rec, s32 *, 4) = 0;
                M2C_FIELD(rec, s32 *, 8) = 0;
                M2C_FIELD(rec, s32 *, 0xC) = 0;
                M2C_FIELD(rec, s32 *, 0x10) = 0;
                M2C_FIELD(rec, s32 *, 0x14) = 0;
                M2C_FIELD(rec, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0x2C);
                M2C_FIELD(rec, s8 *, 0x11) = 1;
                M2C_FIELD(rec, s8 *, 0x13) = 1;
                M2C_FIELD(rec, s32 *, 4) = sub_DllField_00000278(0xED);
                M2C_FIELD(rec, s32 *, 8) = sub_DllField_00000278(0xEE);
                u8 **obj = sub_DllField_00003CC0(M2C_FIELD(arg0, u8 **, 0x1C), rec);
                M2C_FIELD(arg0, u8 ***, 0x20) = obj;
                M2C_FIELD(*obj, s32 (**)(u8 **, u8 *), 8)(obj, M2C_FIELD(arg0, u8 **, 0x1C));
                M2C_FIELD(arg0, s8 *, 0x38) = 1;
                ret = 0;
            } else {
                sub_DllField_00000810(2);
                ret = 0xE;
            }
            return ret;
        }
    case 10:
        {
            if (sub_DllField_00000600(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x14), u32 *, 0x24)) != 0) {
                if (sub_DllField_00003A70(1) == 0) {
                    sub_DllField_00003A78(1);
                }
                return 9;
            }
            sub_DllField_00000810(2);
            return 0xF;
        }
    case 11:
        return 0xA;
    default:
    case 0:
        return 0x11;
    }
}
