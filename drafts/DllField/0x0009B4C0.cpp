//@flags: fpreg
//! DllField:0x0009B4C0 sub_DllField_0009B4C0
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
extern "C" s32 sub_DllField_000002D8(void* allocation);
extern "C" s32 sub_DllField_00000558(void* p);
extern "C" u8 **sub_DllField_00000570(s32);
extern "C" s32 sub_DllField_000017D0(...);
extern "C" s32 sub_DllField_00001998(s32, int);
extern "C" s32 sub_DllField_00004978(s32);
extern "C" s32 sub_DllField_00004980(void);
extern "C" s32 sub_DllField_00004988(...);
extern "C" s32 sub_DllField_0001D648(s32);
extern "C" s32 sub_DllField_0001EFCC(s32);
extern "C" s32 sub_DllField_0002701C(s32 *);
extern "C" s32 sub_DllField_0002ADC0(s32);
extern "C" s32 sub_DllField_000384D0(s32);
extern "C" s32 sub_DllField_00078F44(s32, int, int);
extern "C" s32 sub_DllField_0007914C(u8 *);
extern "C" s32 sub_DllField_00085C50(u8 *);
extern "C" s32 sub_DllField_00089840(s32, int);


















extern "C" s32 sub_DllField_0009B4C0(u8 *arg0) {
    s32 var_r1;
    s32 temp_r0_10;
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 var_r0;
    u16 temp_r0;
    u32 var_r4;
    u8 **temp_r0_4;
    u8 **temp_r0_8;
    u8 **temp_r0_9;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r6;
    temp_r0 = M2C_FIELD(arg0, u16 *, 0xDE);
    switch (temp_r0) {
        case 0:
        if (!((u32) M2C_FIELD(arg0, u8 *, 0x5C) > 2U)) {
            var_r0 = sub_DllField_0002701C(M2C_FIELD(arg0, s32 **, 0x160));
            if (var_r0 == 0) {
                return var_r0;
            }
        } else {
            temp_r0_3 = *M2C_FIELD(arg0, s32 **, 0x160);
            if (!(temp_r0_3 == 0)) {
                temp_r0_4 = sub_DllField_00000570(temp_r0_3);
                if (temp_r0_4 != 0) {
                    M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 0x20)(temp_r0_4);
                }
            }
        }
        temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x19C);
        M2C_FIELD(arg0, s32 **, 0x160) = 0;
        if (!(temp_r0_5 == 0)) {
            sub_DllField_000384D0(temp_r0_5);
            _ZdlPv();
            M2C_FIELD(arg0, s32 *, 0x19C) = 0;
        }
        temp_r4 = M2C_FIELD(arg0, u8 **, 0x10C);
        if (!(M2C_FIELD(temp_r4, s32 *, 0) == 0)) {
            sub_DllField_0007914C(temp_r4);
            temp_r0_6 = M2C_FIELD(temp_r4, s32 *, 0x48);
            if (!(temp_r0_6 == 0)) {
                sub_DllField_00004978(temp_r0_6);
                _ZdlPv();
                M2C_FIELD(temp_r4, s32 *, 0x48) = 0;
            }
            M2C_FIELD(temp_r4, s32 *, 0) = 0;
            M2C_FIELD(temp_r4, s32 *, 4) = 0;
            M2C_FIELD(temp_r4, s32 *, 8) = 0;
        }
        temp_r4_2 = M2C_FIELD(arg0, u8 **, 0x10C);
        if (!(temp_r4_2 == 0)) {
            if (!(M2C_FIELD(temp_r4_2, s32 *, 0) == 0)) {
                sub_DllField_0007914C(temp_r4_2);
                temp_r0_7 = M2C_FIELD(temp_r4_2, s32 *, 0x48);
                if (!(temp_r0_7 == 0)) {
                    sub_DllField_00004978(temp_r0_7);
                    _ZdlPv();
                    M2C_FIELD(temp_r4_2, s32 *, 0x48) = 0;
                }
                M2C_FIELD(temp_r4_2, s32 *, 0) = 0;
                M2C_FIELD(temp_r4_2, s32 *, 4) = 0;
                M2C_FIELD(temp_r4_2, s32 *, 8) = 0;
            }
            temp_r4_3 = temp_r4_2 + 0x80;
            sub_DllField_00085C50(temp_r4_3);
            _ZdlPv(sub_DllField_000017D0(sub_DllField_000017D0(temp_r4_3 + 0x30) - 4) - 0xAC);
        }
        sub_DllField_00089840(M2C_FIELD(arg0, s32 *, 0x170), 0);
        temp_r6 = M2C_FIELD(arg0, u8 **, 0x1D4);
        if (!(temp_r6 == 0)) {
            sub_DllField_00001998(M2C_FIELD(temp_r6, s32 *, 0x78), 0x10B);
            var_r4 = 0;
            do {
                sub_DllField_000002D8(M2C_FIELD((M2C_FIELD(temp_r6, u8 **, 0x168) + (var_r4 * 4)), void **, 0));
                var_r4 += 1;
            } while (var_r4 < 3U);
            _ZdlPv(M2C_FIELD(temp_r6, u8 **, 0x168));
            sub_DllField_000002D8(M2C_FIELD(temp_r6, void **, 0x18C));
            sub_DllField_000002D8(M2C_FIELD(temp_r6, void **, 0x184));
            temp_r0_8 = M2C_FIELD(temp_r6, u8 ***, 0x8C);
            if (!(temp_r0_8 == 0)) {
                M2C_FIELD(*temp_r0_8, s32 (**)(u8 **), 4)(temp_r0_8);
            }
            temp_r0_9 = M2C_FIELD(temp_r6, u8 ***, 0x88);
            if (!(temp_r0_9 == 0)) {
                M2C_FIELD(*temp_r0_9, s32 (**)(u8 **), 4)(temp_r0_9);
            }
            sub_DllField_00000558(M2C_FIELD(temp_r6, void **, 0x84));
            sub_DllField_00000558(M2C_FIELD(temp_r6, void **, 0x80));
            _ZdlPv(temp_r6);
            M2C_FIELD(arg0, u8 **, 0x1D4) = 0;
        }
        if (!(M2C_FIELD(arg0, s32 *, 0x104) == 0)) {
            _ZdlPv();
            M2C_FIELD(arg0, s32 *, 0x104) = 0;
        }
        if (!(M2C_FIELD(arg0, s32 *, 0x1D0) == 0)) {
            _ZdlPv();
            M2C_FIELD(arg0, s32 *, 0x1D0) = 0;
        }
        temp_r0_10 = M2C_FIELD(arg0, s32 *, 0x1CC);
        if (!(temp_r0_10 == 0)) {
            sub_DllField_0001EFCC(temp_r0_10);
            _ZdlPv();
            M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
        }
        sub_DllField_00004980();
        M2C_FIELD(arg0, u16 *, 0xDE) = (u16) (M2C_FIELD(arg0, u16 *, 0xDE) + 1);
        case 1:
        if (!((u32) M2C_FIELD(arg0, u8 *, 0x5C) >= 3U)) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        if (sub_DllField_00078F44(M2C_FIELD(arg0, s32 *, 0x100), var_r1, M2C_FIELD(arg0, s8 *, 0x5D)) == 0) {
            break;
        }
        M2C_FIELD(arg0, u16 *, 0xDE) = (u16) (M2C_FIELD(arg0, u16 *, 0xDE) + 1);
        case 2:
        temp_r4_4 = M2C_FIELD(arg0, s32 *, 0x100);
        if (!(temp_r4_4 == 0)) {
            sub_DllField_00078F44(temp_r4_4, 1, 1);
            temp_r4_5 = temp_r4_4 + 0xE50;
            sub_DllField_0001D648(temp_r4_5);
            _ZdlPv(sub_DllField_00004988(sub_DllField_0002ADC0(temp_r4_5) - 0x350) - 0xB00);
        }
        var_r0 = 2;
        return var_r0;
    }
    return 0;
}
