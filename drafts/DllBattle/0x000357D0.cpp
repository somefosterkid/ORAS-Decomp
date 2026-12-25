//@flags: fpreg
//! DllBattle:0x000357D0 sub_DllBattle_000357D0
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


extern "C" u8 **_ZnwjP13Unk_main_Heap(...);
extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000CB8(s32 *, s32, s32);
extern "C" s32 sub_DllBattle_00000CC0(s32 *, int);
extern "C" s32 sub_DllBattle_00000CC8(s32 *);
extern "C" s32 sub_DllBattle_0005EE90(u8 **, s32);
extern "C" u8 **sub_DllBattle_0005EECC(u8 **, s32, s32, s32, s32);
extern "C" s32 sub_DllBattle_0005F938(u8 *, u8);








static inline void SetArgs(u8 *p, const u8 &a, const s32 &b, const bool &c)
{
    p[0] = a;
    M2C_FIELD(p, s32 *, 4) = b;
    M2C_FIELD(p, bool *, 8) = c;
}
extern "C" void sub_DllBattle_000357D0(u8 *arg0) {
    s32 sp8[10];
    u8 sp30[9];
    s32 temp_r1;
    s32 temp_r5;
    s32 temp_r6;
    u8 temp_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_6;
    u8 **var_r0;
    u8 *temp_r0_5;

    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0x6C), u8 *, 0xE4);
    switch (temp_r0) {                              /* irregular */
    case 2:
        M2C_FIELD(arg0, s8 *, 0x48) = 0;
        M2C_FIELD(arg0, u8 ***, 0x4C) = 0;
        M2C_FIELD(arg0, s8 *, 0x88) = 0;
        return;
    case 0:
        M2C_FIELD(arg0, s8 *, 0x48) = 7;
        M2C_FIELD(arg0, u8 ***, 0x4C) = (u8 **) M2C_FIELD(arg0, u8 ***, 0x68);
        SetArgs(sp30, M2C_FIELD(arg0, u8 *, 0x80), M2C_FIELD(arg0, s32 *, 0x7C), true);
        temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x68);
        M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, u8 *), 0x18)(temp_r0_2, &sp30[0]);
        return;
    case 1:
        sub_DllBattle_00000CB8(sp8, M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x1C));
        if (sub_DllBattle_00000CC0(sp8, 0x29) != 0) {
            temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x68);
            if (temp_r0_3 != 0) {
                M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 4)(temp_r0_3);
                M2C_FIELD(arg0, u8 ***, 0x68) = 0;
            }
            temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x6C);
            if (temp_r0_4 != 0) {
                M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 4)(temp_r0_4);
                M2C_FIELD(arg0, u8 ***, 0x6C) = 0;
            }
            if ((M2C_FIELD(arg0, u8 ***, 0x70) == 0) || (sub_DllBattle_000003A8(0, 0, 0), var_r0 = M2C_FIELD(arg0, u8 ***, 0x70), (var_r0 == 0))) {
                temp_r0_5 = M2C_FIELD(arg0, u8 **, 0x38);
                temp_r6 = M2C_FIELD(temp_r0_5, s32 *, 0x1C);
                temp_r5 = M2C_FIELD((temp_r0_5 + 0x1C), s32 *, 0x10);
                var_r0 = _ZnwjP13Unk_main_Heap(0xF0, temp_r6);
                if (var_r0 != 0) {
                    { u8 * c50_0 = M2C_FIELD(arg0, u8 **, 0x38); u8 * c50_1 = M2C_FIELD((arg0 + 0x38), u8 **, 4); var_r0 = sub_DllBattle_0005EECC(var_r0, temp_r6, temp_r5, M2C_FIELD(c50_0, s32 *, 0x80), M2C_FIELD(c50_1, s32 *, 0x9C4)); }
                }
                M2C_FIELD(arg0, u8 ***, 0x70) = var_r0;
            }
            M2C_FIELD(*var_r0, s32 (**)(u8 **, s32), 0x10)(var_r0, 0);
            M2C_FIELD(arg0, s8 *, 0x48) = 9;
            M2C_FIELD(arg0, u8 ***, 0x4C) = (u8 **) M2C_FIELD(arg0, u8 ***, 0x70);
            {
            s32 sp0 = sub_DllBattle_0005F938(arg0, M2C_FIELD(arg0, u8 *, 0x78));
            temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x70);
            M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32 *), 0x18)(temp_r0_6, &sp0);
            }
        } else {
            temp_r1 = M2C_FIELD(arg0, s32 *, 0x7C);
            M2C_FIELD(arg0, s32 *, 0x84) = temp_r1;
            sub_DllBattle_0005EE90(M2C_FIELD(arg0, u8 ***, 0x6C), temp_r1);
            M2C_FIELD(arg0, s8 *, 0x88) = 2;
            M2C_FIELD(arg0, s8 *, 0x48) = 0;
            M2C_FIELD(arg0, u8 ***, 0x4C) = 0;
        }
        sub_DllBattle_00000CC8(sp8);
        return;
    }
}
