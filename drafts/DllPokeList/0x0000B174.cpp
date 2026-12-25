//@flags: fpreg
//! DllPokeList:0x0000B174 sub_DllPokeList_0000B174
#include "types.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012A58.h"
#include "DllPokeList/Unk_DllPokeList_Rodata11000.h"
#include "DllPokeList/PokeListParam.h"
extern const Unk_DllPokeList_ListParam data_DllPokeList_000122D0;
extern "C" s32 sub_DllPokeList_00008C88(u8 *, Unk_DllPokeList_ListParam *);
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


extern "C" s32 sub_DllPokeList_00000264(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPokeList_00000284(const void *, int);
extern "C" s32 sub_DllPokeList_0000028C(const void*);
extern "C" s32 sub_DllPokeList_0000040C(...);
extern "C" s32 sub_DllPokeList_000004B4(int, int, int, int);
extern "C" u8 sub_DllPokeList_000004CC(...);
extern "C" s32 sub_DllPokeList_000004D4(u32 v);
extern "C" s32 sub_DllPokeList_00007A34(u8 *, int);
extern "C" s32 sub_DllPokeList_00007A90(u8 *);
extern "C" s32 sub_DllPokeList_00007B30(u8 *);
extern "C" u32 sub_DllPokeList_00007BDC(u8 *);
extern "C" s32 sub_DllPokeList_00007E9C(u8 *);
extern "C" s32 sub_DllPokeList_00007F78(u8 *, int);
extern "C" s32 sub_DllPokeList_00007FEC(u8 *, int, int);
extern "C" s32 sub_DllPokeList_00008108(u8 *, u8);
extern "C" s32 sub_DllPokeList_0000817C(u8 *, int, u8);
extern "C" s32 sub_DllPokeList_000081E8(...);
extern "C" s32 sub_DllPokeList_00008288(u8 *, int);
extern "C" s32 sub_DllPokeList_00008304(u8 *, u8);
extern "C" const void *sub_DllPokeList_00009A10(u8 *, u8);
extern "C" const void *sub_DllPokeList_00009A60(u8 *, u8);























extern s32 data_DllPokeList_00011104;
extern s32 data_DllPokeList_00011108;
extern s32 data_DllPokeList_0001110C;
extern s32 data_DllPokeList_00011110;
extern s32 data_DllPokeList_00011114;
extern s32 data_DllPokeList_00011118;

extern const Unk_DllPokeListVtable_00012A58_Step data_DllPokeList_000112D8;
extern const Unk_DllPokeListVtable_00012A58_Step data_DllPokeList_000112E0;
extern "C" void sub_DllPokeList_00008A40(Unk_DllPokeListVtable_00012A58 *self);
static __forceinline void SetStep(Unk_DllPokeListVtable_00012A58 *self, const Unk_DllPokeListVtable_00012A58_Step &src, const u32 &count = 0)
{
    Unk_DllPokeListVtable_00012A58_Step step = src;
    sub_DllPokeList_00008A40(self);
    self->m_38 = step;
    self->m_40 = count;
}
extern "C" s32 sub_DllPokeList_0000B174(Unk_DllPokeListVtable_00012A58 *arg0) {
    const void *temp_r0_9;
    f32 temp_s16;
    f32 temp_s16_3;
    f32 temp_s17;
    f32 temp_s17_2;
    f32 temp_s17_3;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_6;
    const void *temp_r0_7;
    s32 var_r0;
    u32 temp_r0_8;
    u32 temp_r0_4;
    u8 temp_r4;
    u8 var_r4;
    u8 var_r4_2;
    u8 var_r4_3;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    temp_r6 = M2C_FIELD(((u8 *)arg0), u8 **, 0x1C);
    temp_r0_2 = (*(s32 *)&arg0->m_40);
    if (!(temp_r0_2 == 0)) {
        if (temp_r0_2 == 1) {
            goto block_10;
        }
        if (temp_r0_2 == 2) {
            goto block_37;
        }
        if (temp_r0_2 == 3) {
            goto block_50;
        }
        sub_DllPokeList_00000264(0, 0, 0);
        return 1;
    }
    {
        Unk_DllPokeList_ListParam rec = data_DllPokeList_000122D0;
        sub_DllPokeList_00008C88(((u8 *)arg0), &rec);
    }
    sub_DllPokeList_00008304(M2C_FIELD(((u8 *)arg0), u8 **, 0x24), M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x1C), u8 *, 0x41));
    temp_r6_2 = M2C_FIELD(((u8 *)arg0), u8 **, 0x24);
    var_r4 = 0;
    do {
        if (!(M2C_FIELD((M2C_FIELD(temp_r6_2, s32 *, 0x3C) + ((var_r4 * 4) + 0x2C)), s32 *, 0) == 0)) {
            sub_DllPokeList_000004D4(M2C_FIELD((M2C_FIELD(temp_r6_2, s32 *, 0x3C) + ((var_r4 * 4) + 0x2C)), s32 *, 0));
        }
        var_r4 += 1;
    } while ((u32) var_r4 < 4U);
    (*(s32 *)&arg0->m_40) = (s32) ((*(s32 *)&arg0->m_40) + 1);
    return 0;
block_10:
    sub_DllPokeList_00007B30(((u8 *)arg0));
    if (sub_DllPokeList_00007A90(((u8 *)arg0)) != 0) {
        if ((u32) M2C_FIELD(((u8 *)arg0), u32 *, 0x2C) <= 5U) {
            return 0;
        }
        temp_r0_4 = sub_DllPokeList_000004CC(M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x24), u8 **, 0x3C), s32 *, 0x34));
        if (!(temp_r0_4 == -1U)) {
            var_r4_2 = temp_r0_4;
        } else {
            var_r4_2 = 7;
        }
        sub_DllPokeList_0000817C(((u8 *)arg0), 1, var_r4_2);
        sub_DllPokeList_0000817C(((u8 *)arg0), 0, var_r4_2);
        sub_DllPokeList_00008108(M2C_FIELD(((u8 *)arg0), u8 **, 0x24), var_r4_2);
        if (!(sub_DllPokeList_0000028C(sub_DllPokeList_00009A10(temp_r6, var_r4_2)) == 0)) {
            temp_r6_3 = M2C_FIELD(((u8 *)arg0), u8 **, 0x24);
            var_r4_3 = 0;
        } else {
            goto block_31;
        }
loop_18:
        if (!(M2C_FIELD((M2C_FIELD(temp_r6_3, s32 *, 0x3C) + ((var_r4_3 * 4) + 0x2C)), s32 *, 0) == 0)) {
            sub_DllPokeList_000004D4(M2C_FIELD((M2C_FIELD(temp_r6_3, s32 *, 0x3C) + ((var_r4_3 * 4) + 0x2C)), s32 *, 0));
        }
        var_r4_3 += 1;
        if ((u32) var_r4_3 < 4U) {
            goto loop_18;
        }
        sub_DllPokeList_0000040C(M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x24), u8 **, 0x3C), s32 *, 0xE4), 0);
        SetStep(arg0, data_DllPokeList_000112D8);
    } else {
        f32 temp_s16_2;
        temp_r0_6 = sub_DllPokeList_00008288(((u8 *)arg0), 1);
        if (!(temp_r0_6 == 1)) {
            if (temp_r0_6 == 2) {
                goto block_27;
            }
            sub_DllPokeList_000081E8(((u8 *)arg0), &data_DllPokeList_0001110C);
            if (sub_DllPokeList_00007FEC(((u8 *)arg0), 1, 0) == 0) {
                goto block_32;
            }
            sub_DllPokeList_00008A40(arg0);
            var_r0 = 3;
            goto block_34;
        }
        sub_DllPokeList_000081E8(((u8 *)arg0), &data_DllPokeList_00011104);
        goto block_31;
block_27:
        temp_r4 = M2C_FIELD(((u8 *)arg0), u8 *, 0x29);
        sub_DllPokeList_0000817C(((u8 *)arg0), 1, temp_r4);
        sub_DllPokeList_00008108(M2C_FIELD(((u8 *)arg0), u8 **, 0x24), temp_r4);
        temp_r0_7 = sub_DllPokeList_00009A60(temp_r6, M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x1C), u8 *, 0x41));
        if (!(sub_DllPokeList_0000028C(temp_r0_7) == 0)) {
            if (sub_DllPokeList_00000284(temp_r0_7, 2) == 0) {
                goto block_30;
            }
        }
        sub_DllPokeList_000081E8(((u8 *)arg0), &data_DllPokeList_00011108);
        sub_DllPokeList_000004B4(0x6000C, 0, -1, 0);
        goto block_31;
block_30:
sub_DllPokeList_0000817C(((u8 *)arg0), 0, temp_r4);
        SetStep(arg0, data_DllPokeList_000112E0);
    }
block_31:
    return 0;
block_32:
    if (sub_DllPokeList_00007BDC(((u8 *)arg0)) != 6) {
        sub_DllPokeList_000081E8(((u8 *)arg0), &data_DllPokeList_00011110);
        var_r0 = 2;
block_34:
        (*(s32 *)&arg0->m_40) = var_r0;
        goto block_31;
    }
    temp_r0 = sub_DllPokeList_00007F78(((u8 *)arg0), 1);
    if (temp_r0 != 0) {
        goto block_31;
    }
    return temp_r0;
block_37:
    temp_r0_8 = sub_DllPokeList_00007BDC(((u8 *)arg0));
    switch (temp_r0_8) {
    case 3:
        goto sw0_3;
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 6:
        goto sw0_6;
    default:
        goto block_39;
    }
block_39:
    goto block_31;
sw0_3:
    sub_DllPokeList_00007A34(((u8 *)arg0), 1);
    SetStep(arg0, data_DllPokeList_00011238);
    goto block_31;
sw0_0:
sw0_1:
sw0_2:
    sub_DllPokeList_00000264(0, 0, 0);
sw0_6:
    sub_DllPokeList_000081E8(((u8 *)arg0), &data_DllPokeList_00011114);
    (*(s32 *)&arg0->m_40) = 1;
    goto block_31;
block_50:
    sub_DllPokeList_00007E9C(((u8 *)arg0));
    if (M2C_FIELD(((u8 *)arg0), u8 *, 0x28) == 0) {
        goto block_31;
    }
    temp_r0_9 = sub_DllPokeList_00009A60(temp_r6, M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x1C), u8 *, 0x41));
    if (!(sub_DllPokeList_0000028C(temp_r0_9) == 0)) {
        if (sub_DllPokeList_00000284(temp_r0_9, 2) == 0) {
            goto block_55;
        }
    }
    sub_DllPokeList_000081E8(((u8 *)arg0), &data_DllPokeList_00011118);
    sub_DllPokeList_000004B4(0x6000C, 0, -1, 0);
block_54:
    (*(s32 *)&arg0->m_40) = 1;
    goto block_31;
block_55:
temp_r4 = M2C_FIELD(((u8 *)arg0), u8 *, 0x29);
    sub_DllPokeList_0000817C(((u8 *)arg0), 1, M2C_FIELD(((u8 *)arg0), u8 *, 0x29));
    goto block_30;
}
