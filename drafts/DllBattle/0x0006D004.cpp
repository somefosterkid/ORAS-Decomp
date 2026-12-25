//! DllBattle:0x0006D004 sub_DllBattle_0006D004
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005DF560.h"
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


extern "C" s8 sub_DllBattle_00073F0C(int, int, s32);
extern "C" s32 sub_DllBattle_000D150C(void);
extern "C" s32 sub_DllBattle_000D1888(void);
extern "C" s32 sub_DllBattle_000D19E0(void);




static s32 sub_DllBattle_0006D004_body(Unk_main_vtable_005DE60C *self, u32 arg1, Unk_main_vtable_005DF560 *arg2, s32 arg3, s32 k0) {
    {
        u32 arg1_s = arg1;
        u32 temp_r1;
        u8 temp_r4;
        temp_r1 = arg1 >> 8;
        if (temp_r1 == 0) {
            goto block_21;
        }
        if ((u8) arg1_s != 0xA) {
            temp_r4 = M2C_FIELD(M2C_FIELD(self, u8 **, 0x10), u8 *, 1);
            if (temp_r4 != 1) {
                if (temp_r4 == 2) {
                    goto block_27;
                }
                if (temp_r4 == 3) {
                    goto block_28;
                }
                if (temp_r4 == 4) {
                    goto block_42;
                }
                switch (temp_r1) {
                case 1:
                    goto sw1_1;
                case 2:
                    goto sw1_2;
                case 6:
                    goto sw1_6;
                case 3:
                    goto sw1_3;
                case 0:
                    goto sw1_0;
                case 4:
                    goto sw1_4;
                case 7:
                    goto sw1_7;
                case 5:
                    goto sw1_5;
                case 8:
                    goto sw1_8;
                default:
                    goto block_11;
                }
block_11:
                goto block_40;
block_21:
                M2C_FIELD(arg2, u8 *, 0) = (u8) arg1_s;
                if ((u8) arg1_s != 0xA) {
                    goto block_25;
                }
                goto block_40;
sw1_1:
sw1_2:
sw1_6:
sw2_1:
sw2_2:
sw2_6:
                M2C_FIELD(arg2, s8 *, 0) = sub_DllBattle_00073F0C(0, arg1_s, 0);
                goto block_25;
sw1_3:
sw2_3:
                M2C_FIELD(arg2, u8 *, 0) = (u8) arg1_s;
block_25:
                return 1;
            }
            return sub_DllBattle_000D1888();
block_27:
            return sub_DllBattle_000D19E0();
block_28:
            switch (temp_r1) {
            case 1:
                goto sw2_1;
            case 2:
                goto sw2_2;
            case 6:
                goto sw2_6;
            case 3:
                goto sw2_3;
            case 0:
                return 0;
            case 4:
                return 0;
            case 7:
                return 0;
            case 5:
                goto sw2_5;
            case 8:
                goto sw2_8;
            default:
                goto block_30;
            }
block_30:
sw1_0:
sw1_4:
sw1_7:
sw2_0:
sw2_4:
sw2_7:
block_40:
            return 0;
sw1_5:
sw1_8:
sw2_5:
sw2_8:
            M2C_FIELD(arg2, s8 *, 0) = 0;
            M2C_FIELD(arg2, s8 *, 1) = k0;
            return 2;
block_42:
            return sub_DllBattle_000D150C();
        }
    }
    {
        u8 *at_4 = &M2C_FIELD(arg2, u8 *, 0);
        *at_4 = 0xAU;
    }
    return 0;
}

extern "C" s32 sub_DllBattle_0006D004(Unk_main_vtable_005DE60C *self, u32 arg1, Unk_main_vtable_005DF560 *arg2, s32 arg3) {
    return sub_DllBattle_0006D004_body(self, arg1, arg2, arg3, 1);
}
