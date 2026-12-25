//! DllField:0x0004E67C sub_DllField_0004E67C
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


extern "C" s32 sub_DllField_00000330(...);
extern "C" u32 sub_DllField_00000B28(...);
extern "C" s32 sub_DllField_00000B38(...);
extern "C" s32 sub_DllField_00000B40(...);
extern "C" s32 sub_DllField_00001000(...);
extern "C" s32 sub_DllField_00001038(...);
extern "C" u8 *sub_DllField_00001048(...);
extern "C" s32 sub_DllField_000010A8(...);
extern "C" s32 sub_DllField_00001548(...);
extern "C" s32 sub_DllField_00002438(...);
extern "C" s32 sub_DllField_00002480(...);
extern "C" s32 sub_DllField_00002488(...);
extern "C" s32 sub_DllField_00002588(...);
extern "C" s32 sub_DllField_00002590(...);
extern "C" s32 sub_DllField_00002598(...);
extern "C" s32 sub_DllField_000025A0(...);
extern "C" s32 sub_DllField_000025A8(...);
extern "C" s32 sub_DllField_000025B0(...);
extern "C" s32 sub_DllField_000025B8(...);
extern "C" s32 sub_DllField_000025C0(...);
extern "C" s32 sub_DllField_000025C8(...);
extern "C" s32 sub_DllField_000025D0(...);
extern "C" s32 sub_DllField_000025D8(...);
extern "C" s32 sub_DllField_000025E0(...);
extern "C" s32 sub_DllField_000025E8(...);
extern "C" s32 sub_DllField_000025F0(...);
extern "C" s32 sub_DllField_000025F8(...);
extern "C" s32 sub_DllField_00002600(...);
extern "C" s32 sub_DllField_00002608(...);
extern "C" s32 sub_DllField_00002610(...);
extern "C" s32 sub_DllField_00002618(...);
extern "C" s32 sub_DllField_00002620(...);
extern "C" s32 sub_DllField_00002628(...);
extern "C" s32 sub_DllField_00002630(...);
extern "C" s32 sub_DllField_00002638(...);
extern "C" s32 sub_DllField_00002640(...);




































//! DllField:0x0004E67C sub_DllField_0004E67C
extern "C" s32 sub_DllField_0004E67C(s32 arg0, u8 *arg1) {
    s32 temp_r6_2;
    s32 temp_r6_2_c;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 var_r0;
    s32 var_r4;
    u16 temp_r4;
    u16 temp_r4_c;
    u16 temp_r6;
    u16 temp_r7;
    u8 *temp_r5;
    u8 *temp_r5_c;

    temp_r6 = (u16) M2C_FIELD(arg1, s32 *, 4);
    temp_r7 = (u16) M2C_FIELD((arg1 + 4), s32 *, 4);
    temp_r4 = (u16) M2C_FIELD(arg1, s32 *, 0xC);
    temp_r5 = M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC);
    temp_r4_c = temp_r4;
    temp_r5_c = temp_r5;
    temp_r8_2 = M2C_FIELD(M2C_FIELD(temp_r5_c, u8 **, 0x1C), s32 *, 0x14);
    if (sub_DllField_00000B28(temp_r8_2) > (u32) temp_r6) {
        temp_r8 = sub_DllField_000010A8(temp_r8_2, temp_r6);
        temp_r6_2 = sub_DllField_00002480();
        temp_r6_2_c = temp_r6_2;
        sub_DllField_00002488(sub_DllField_00000B40(temp_r8), temp_r6_2_c);
        switch (temp_r7) {
        default:
            /* Duplicate return node #117. Try simplifying control flow for better match */
            sub_DllField_00000330(0, 0, 0);
            return 0;
        case 0x0:
            if (sub_DllField_00000B38(temp_r8, 2) != 0) {
                var_r0 = 0x2D2;
                return var_r0;
            }
            return sub_DllField_00000B40(temp_r8);
        case 0x1:
            return sub_DllField_00002480(temp_r8);
        case 0x2:
            return sub_DllField_00002588(temp_r8);
        case 0x3:
            return sub_DllField_00002590(temp_r8);
        case 0x4:
            return sub_DllField_00002598(temp_r8, (u8) temp_r4_c);
        case 0x5:
            return sub_DllField_000025A0(temp_r8, (u8) temp_r4_c);
        case 0x1D:
            var_r4 = 2;
            if (sub_DllField_00000B38(temp_r8, 2) == 0) {
                var_r4 = sub_DllField_00001038(temp_r8);
            }
            var_r0 = var_r4;
            /* Duplicate return node #69. Try simplifying control flow for better match */
            return var_r0;
        case 0x6:
            return sub_DllField_000025A8(temp_r8);
        case 0x7:
            return sub_DllField_000025B0(temp_r8);
        case 0x8:
            return sub_DllField_00000B38(temp_r8, 2);
        case 0x9:
            return sub_DllField_00000B38(temp_r8, 0);
        case 0xA:
            return sub_DllField_00002438(temp_r8);
        case 0xB:
            return sub_DllField_000025B8(temp_r8);
        case 0xC:
            return sub_DllField_000025C0(temp_r8);
        case 0xD:
            return sub_DllField_000025C8(temp_r8, temp_r4_c);
        case 0xE:
            return sub_DllField_00001000(temp_r8);
        case 0xF:
            return sub_DllField_000025D0(temp_r8, 9);
        case 0x10:
            return sub_DllField_000025D8(temp_r8, 0);
        case 0x11:
            return sub_DllField_000025D8(temp_r8, 1);
        case 0x12:
            return sub_DllField_000025D8(temp_r8, 2);
        case 0x13:
            return sub_DllField_000025D8(temp_r8, 3);
        case 0x14:
            return sub_DllField_000025D8(temp_r8, 4);
        case 0x15:
            return sub_DllField_000025D8(temp_r8, 5);
        case 0x16:
            return sub_DllField_00001548(temp_r8);
        case 0x17:
            return sub_DllField_000025E0(temp_r8, 0);
        case 0x18:
            return sub_DllField_000025E0(temp_r8, 1);
        case 0x19:
            return sub_DllField_000025E0(temp_r8, 2);
        case 0x1A:
            return sub_DllField_000025E0(temp_r8, 3);
        case 0x1B:
            return sub_DllField_000025E0(temp_r8, 4);
        case 0x1C:
            return sub_DllField_000025E0(temp_r8, 5);
        case 0x1E:
            return sub_DllField_000025E8(temp_r8, 0);
        case 0x1F:
            return sub_DllField_000025E8(temp_r8, 1);
        case 0x20:
            return sub_DllField_000025E8(temp_r8, 2);
        case 0x21:
            return sub_DllField_000025E8(temp_r8, 3);
        case 0x22:
            return sub_DllField_000025E8(temp_r8, 4);
        case 0x23:
            return sub_DllField_000025E8(temp_r8, 5);
        case 0x24:
            return sub_DllField_000025F0(temp_r8, 0);
        case 0x25:
            return sub_DllField_000025F0(temp_r8, 1);
        case 0x26:
            return sub_DllField_000025F0(temp_r8, 2);
        case 0x27:
            return sub_DllField_000025F0(temp_r8, 3);
        case 0x28:
            return sub_DllField_000025F0(temp_r8, 4);
        case 0x29:
            return sub_DllField_000025F0(temp_r8, 5);
        case 0x2A:
            return sub_DllField_000025F8(0x25);
        case 0x2B:
            return sub_DllField_000025F8(0x26);
        case 0x2C:
            return sub_DllField_00002600(temp_r8);
        case 0x2D:
            return sub_DllField_00002608(temp_r8);
        case 0x2E:
            return sub_DllField_00002610(temp_r8);
        case 0x2F:
            return sub_DllField_00002618(temp_r8);
        case 0x30:
            return sub_DllField_00002620(temp_r8, M2C_FIELD(M2C_FIELD(temp_r5_c, u8 **, 0x1C), s32 *, 0) + 0x12000 + 0x9A0);
        case 0x31:
            return sub_DllField_00002628(temp_r8);
        case 0x32:
            return sub_DllField_00002630(temp_r8);
        case 0x33:
            return sub_DllField_00002638(temp_r8);
        case 0x34:
            return sub_DllField_000025F8(0x15);
        case 0x35:
            return sub_DllField_00002640(temp_r8);
        }
    } else {
        sub_DllField_00000330(0, 0, 0);
        return 0;
    }
}
