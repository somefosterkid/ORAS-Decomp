//! DllField:0x00031470 sub_DllField_00031470
#include "types.h"
#include "DllField/Unk_DllField_vtable_001078F8.h"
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
extern "C" u8 * sub_DllField_000E5D98(const void *);


extern "C" s32 sub_DllField_00000D08(s32, s32 *);
extern "C" s32 sub_DllField_00001B18(s32, s32, int);
extern "C" s32 sub_DllField_00001B20(s32, s32, s32, s32);
extern "C" s32 sub_DllField_00001B28(s32, s32, s32, int, int);
extern "C" s32 sub_DllField_00001BF8(s32, int, u8 *, int);
extern "C" s32 sub_DllField_00001C00(s32, s32, s32, int, u8 *, u8 * *);
extern "C" s32 sub_DllField_00001C10(u8 **, s32 *);
extern "C" s32 sub_DllField_00001C30(s32, u8 **, int, int);
extern "C" s32 sub_DllField_00001C38(s32);
extern "C" s32 sub_DllField_0008F0B4(s32 *, s32 *);
extern "C" s32 sub_DllField_00090314(s32 *, s32, u8 *);











extern "C" s32 sub_DllField_00031470(u8 *arg0, u8 *arg1, s32 af_p2, s32 af_p3) {
    u8 *arg1_c;
    s32 sp8;
    s32 sp10;
    s32 sp48;
    u8 *sp58;
    u8 *sp5C;
    s32 sp60;
    s32 var_r1;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r6_2;
    s32 temp_r8;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 *temp_r6;
    u8 *temp_r7;
    s32 arg0_145;
    arg1_c = arg1;
    s32 (*var_r2)(u8 **, s32);
    {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x1C);
        temp_r6 = M2C_FIELD(arg1_c, u8 **, 0x48);
        temp_r8 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C), s32 *, 0xC);
        temp_r7 = M2C_FIELD(temp_r6, u8 **, 0x10C);
        switch (temp_r1) {
        case 0:
            sub_DllField_00001B18(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x20), 0);
            goto block_7;
        case 1:
            if (sub_DllField_00001B20(M2C_FIELD(arg0, s32 *, 0x18), *(u32 *)((u8 *)arg0 + 0x1C), af_p2, af_p3) != 0) {
block_7:
                M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
            default: ;
            }
            return 0;
        case 2:
            sub_DllField_00001B28(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg0, s32 *, 0x40), -1, 0);
            temp_r6_2 = M2C_FIELD(sub_DllField_000E5D98(temp_r6), s32 *, 0x34);
            arg0_145 = M2C_FIELD(arg0, s32 *, 0x18);
            sub_DllField_00001BF8(arg0_145, 4, arg0 + 0x48, 1);
            s32 r_ = sub_DllField_00001BF8(M2C_FIELD(arg0, s32 *, 0x18), 3, arg0 + 0x6C, 2);
            M2C_FIELD(&sp8, s32 *, 0) = 2;
            M2C_FIELD(&sp8, s32 *, 4) = 0;
            sp58 = arg0 + 0x48;
            sp5C = arg0 + 0x6C;
            sub_DllField_00001C00(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x3C), 1, arg0 + 0x44, &sp58);
            sub_DllField_00001C30(r_, M2C_FIELD(arg0, u8 ***, 0x44), 0, 8);
            temp_r0 = sub_DllField_00001C38(M2C_FIELD(M2C_FIELD(arg1_c, u8 **, 0x1C), s32 *, 0x28));
            if (!(temp_r0 != 3 && temp_r0 != 10)) {
                break;
            }
            var_r1 = 1;
            var_r2 = M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x44), s32 (**)(u8 **, s32), 0x1C);
            if (temp_r0 == 0xA) {
                break;
            }
block_12:
            var_r2(M2C_FIELD(arg0, u8 ***, 0x44), var_r1);
            temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x44);
            reinterpret_cast<Unk_DllField_vtable_001078F8_Poly *>(temp_r0_2)->vf16(0, 1.0f);
            temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x44);
            reinterpret_cast<Unk_DllField_vtable_001078F8_Poly *>(temp_r0_3)->vf16(1, 1.0f);
            sub_DllField_00090314(&sp10, M2C_FIELD(temp_r7, s32 *, 0x7C), temp_r7);
            sub_DllField_00000D08(temp_r8, &sp10);
            sub_DllField_0008F0B4(&sp10, &sp48);
            M2C_FIELD(&sp60, s32 *, 0) = (s32) M2C_FIELD(&sp48, s32 *, 0);
            M2C_FIELD(&sp60, s32 *, 4) = (s32) M2C_FIELD(&sp48, s32 *, 4);
            M2C_FIELD(&sp60, s32 *, 8) = (s32) M2C_FIELD(&sp48, s32 *, 8);
            sub_DllField_00001C10(M2C_FIELD(arg0, u8 ***, 0x44), &sp60);
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
        case 3:
            return 1;
        }
        var_r2 = M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x44), s32 (**)(u8 **, s32), 0x1C);
        var_r1 = 0;
    }
    goto block_12;
}
