//! DllField:0x0000A62C sub_DllField_0000A62C
#include "types.h"
#include "Unk_Rec20_DllField_000006B0.h"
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


extern "C" s32 sub_DllField_00000498(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllField_00000518(s32, s32, s32, int);
extern "C" s32 sub_DllField_000005E8(...);
extern "C" s32 sub_DllField_00000640(s32, int, s32 *, s32, int);
extern "C" s32 sub_DllField_00000660(void);
extern "C" s32 sub_DllField_00000678(s32);
extern "C" s32 sub_DllField_00000688(s32);
extern "C" s32 sub_DllField_000006A8(s32);
extern "C" s32 sub_DllField_000006B0(s32 *, s32, s32);
extern "C" s32 sub_DllField_000006B8(s32 *);
extern "C" s32 sub_DllField_000006C0(...);
extern "C" s32 sub_DllField_0000B408(u8 *, u8 *);
extern "C" s32 sub_DllField_00092DB8(s32, s32 *, s32, s32);













extern s32 data_DllField_000FD0D0;
extern s32 data_DllField_000FD670;

extern "C" s32 sub_DllField_0000A62C(u8 *arg0, u8 *arg1) {
    s32 sp4;
    __align(8) Unk_Rec20_DllField_000006B0 rec_8;
    s32 var_r3;
    s32 temp_r0;
    s32 temp_r7;
    s32 temp_sb;
    u32 var_r5;
    s32 *temp_r5;
    if (M2C_FIELD(arg0, s8 *, 0x38EB) == 0) {
        var_r5 = 0;
        do {
            if (M2C_FIELD((arg0 + var_r5), s8 *, 0x3890) == 0) {
                temp_r0 = sub_DllField_000005E8(sub_DllField_00000660(), arg1 + 8);
                if (temp_r0 != 0) {
                    M2C_FIELD((arg0 + var_r5 + 0x3000), u8 *, 0x890) = 1;
                    {
                        s32 *g_38 = &M2C_FIELD(arg1, s32 *, 0x38);
                        M2C_FIELD(arg1, s32 *, 0x38) = (s32) ((*g_38) | 0x80000);
                        M2C_FIELD(arg1, u16 *, 0x24) = (s16) var_r5;
                        if (M2C_FIELD(arg0, s8 *, 0x38EA) != 0) {
                            temp_r5 = ((s32 *)((u8 *)&data_DllField_000FD670 + (var_r5 * 0x14)));
                            sub_DllField_00000498(M2C_FIELD(arg0, void **, 8), M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(temp_r5, s32 *, 0), 1);
                            sub_DllField_00000498(M2C_FIELD(arg0, void **, 8), M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(temp_r5, s32 *, 4), 1);
                            sub_DllField_00000498(M2C_FIELD(arg0, void **, 8), M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(temp_r5, s32 *, 8), 1);
                            temp_sb = sub_DllField_00000688(temp_r0);
                            temp_r7 = sub_DllField_000006A8(temp_r0);
                            sub_DllField_000006B0((s32 *)&rec_8, temp_sb, M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 4));
                            if ((temp_r7 != 0) && (temp_r7 == 1)) {
                                var_r3 = 1;
                            } else {
                                var_r3 = 0;
                            }
                            sub_DllField_00000640(M2C_FIELD(arg0, s32 *, 8), 0, (s32 *)&rec_8, var_r3, 0);
                            sub_DllField_000006B8((s32 *)&rec_8);
                            sub_DllField_00000518(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(temp_r5, s32 *, 0xC), 9);
                            {
                                sp4 = sub_DllField_00000678(temp_r0);
                                sub_DllField_00092DB8(M2C_FIELD(arg0, s32 *, 0x2C08), &sp4, M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(temp_r5, s32 *, 0x10));
                            }
                            sub_DllField_000006C0(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(temp_r5, s32 *, 4));
                        } else {
                            s32 v = M2C_FIELD((((s32 *)((u8 *)&data_DllField_000FD0D0 + (M2C_FIELD(arg0, u8 *, 0x391C) * 0xA0) + (var_r5 * 0x10)))), s32 *, 4);
                            sub_DllField_000006C0(M2C_FIELD(arg0, s32 *, 0x1C), v);
                        }
                        sub_DllField_0000B408(arg0, arg1);
                        return 1;
                    }
                }
                /* Duplicate return node #5. Try simplifying control flow for better match */
                return 0;
            }
            var_r5 += 1;
        } while (!(var_r5 >= 0xAU));
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
