//! DllBattleVideoPlayer:0x00003D00 sub_DllBattleVideoPlayer_00003D00
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllBattleVideoPlayer/Player.h"
#include "DllBattleVideoPlayer/ItemList.h"
#include "DllBattleVideoPlayer/Unk_DllBattleVideoPlayer_this_000013F4.h"
#include "DllBattleVideoPlayer/Buffered.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_DllBattleVideoPlayer_00000210(s32, int);
extern "C" extern void sub_DllBattleVideoPlayer_00000218(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattleVideoPlayer_00000498(int, int, int, int);
extern "C" u32 sub_DllBattleVideoPlayer_000004A8(s32);
extern "C" s32 sub_DllBattleVideoPlayer_000004B0(...);
extern "C" u32 sub_DllBattleVideoPlayer_000004B8(u8 *);
extern "C" s32 sub_DllBattleVideoPlayer_000004C0(...);
extern "C" int sub_DllBattleVideoPlayer_00000508(void* p);
extern "C" int sub_DllBattleVideoPlayer_00000510(void* p);
extern "C" s32 sub_DllBattleVideoPlayer_00000518(s32);
extern "C" s32 sub_DllBattleVideoPlayer_00000520(s32, int, int);
extern "C" s32 sub_DllBattleVideoPlayer_0000403C(Player *self, s32);
extern "C" s32 sub_DllBattleVideoPlayer_00008454(Unk_DllBattleVideoPlayer_this_000013F4 *self, s32, s32, s32);
extern "C" s32 sub_DllBattleVideoPlayer_000084A8(...);
extern "C" s32 sub_DllBattleVideoPlayer_00008AA8(...);
extern "C" u32 sub_DllBattleVideoPlayer_00008B6C(Unk_DllBattleVideoPlayer_ItemList *, u32);










extern "C" s32 sub_DllBattleVideoPlayer_00003D00(Unk_DllBattleVideoPlayer_vtable_0000FDF8 *self) {
    Unk_DllBattleVideoPlayer_ItemList *temp_r4;
    Unk_DllBattleVideoPlayer_ItemList *temp_r4_2;
    Unk_DllBattleVideoPlayer_ItemList *temp_r4_3;
    Unk_DllBattleVideoPlayer_ItemList *temp_r4_4;
    Unk_DllBattleVideoPlayer_ItemList *temp_r4_6;
    Unk_DllBattleVideoPlayer_ItemList *temp_r5;
    Unk_DllBattleVideoPlayer_ItemList *temp_r5_3;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r4_7;
    s32 temp_r4_8;
    u32 temp_r0_3;
    u32 temp_r0_5;
    u32 temp_r0_6;
    u32 var_r1;
    u8 *temp_r0;
    u8 *temp_r4_5;
    u8 *temp_r5_2;
    u8 *temp_r5_4;

    temp_r4_5 = M2C_FIELD(self, u8 **, 0x4F8);
    temp_r5 = M2C_FIELD(temp_r4_5, Unk_DllBattleVideoPlayer_ItemList **, 4);
    if (temp_r5->m_pad0[0x24] == 0) {
        temp_r0 = M2C_FIELD(temp_r5, u8 **, 0x18);
        M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(u8 *), 0x20)(temp_r0);
        temp_r0_2 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x18), s32 *, 0x88);
        if (temp_r0_2 != 1) {
            if (temp_r0_2 == 2) {
                var_r1 = 8;
            } else {
                goto block_4;
            }
        } else {
            goto block_27;
        }
    } else {
block_4:
        temp_r5->m_pad0[0x24] = 0;
        temp_r0_3 = (u32) sub_DllBattleVideoPlayer_00000508(M2C_FIELD(temp_r5, u8 **, 0x1C));
        switch (temp_r0_3) {                        /* switch 1 */
        default:                                    /* switch 1 */
        case 0:                                     /* switch 1 */
            if (sub_DllBattleVideoPlayer_00000518(M2C_FIELD(temp_r5, s32 *, 0x20)) == -3) {
                var_r1 = 5;
            } else if (sub_DllBattleVideoPlayer_00000520(M2C_FIELD(temp_r5, s32 *, 0xC), 0x10, 0) != 0) {
                var_r1 = 7;
            } else {
block_27:
                var_r1 = 0;
            }
            break;
        case 1:                                     /* switch 1 */
            var_r1 = 6;
block_14:
            temp_r5->m_pad0[0x24] = 1;
            break;
        case 2:                                     /* switch 1 */
        case 4:                                     /* switch 1 */
            var_r1 = 0;
            goto block_14;
        case 3:                                     /* switch 1 */
            temp_r5->m_pad0[0x24] = 0;
            temp_r0_4 = sub_DllBattleVideoPlayer_00000510(M2C_FIELD(temp_r5, u8 **, 0x1C));
            switch (temp_r0_4) {                    /* switch 2; irregular */
            case 0x20000000:                        /* switch 2 */
                var_r1 = 1;
                break;
            case 0x20000001:                        /* switch 2 */
                var_r1 = 2;
                break;
            case 0x20000002:                        /* switch 2 */
                var_r1 = 3;
                break;
            case 0x20000003:                        /* switch 2 */
                var_r1 = 4;
                break;
            }
            break;
        }
    }
    switch (var_r1) {                               /* switch 3 */
    default:                                        /* switch 3 */
    case 0:                                         /* switch 3 */
        return 0xD;
    case 1:                                         /* switch 3 */
    case 2:                                         /* switch 3 */
    case 3:                                         /* switch 3 */
    case 4:                                         /* switch 3 */
        return sub_DllBattleVideoPlayer_0000403C((Player *) self, (s32) var_r1);
    case 5:                                         /* switch 3 */
        temp_r5_2 = M2C_FIELD(temp_r4_5, u8 **, 0);
        temp_r4_6 = M2C_FIELD(temp_r4_5, Unk_DllBattleVideoPlayer_ItemList **, 4);
        temp_r4_7 = sub_DllBattleVideoPlayer_00008AA8(temp_r4_6, sub_DllBattleVideoPlayer_000004A8(M2C_FIELD(temp_r4_6, s32 *, 0x20)));
        sub_DllBattleVideoPlayer_000004B0(M2C_FIELD(temp_r5_2, s32 *, 0x10), sub_DllBattleVideoPlayer_00000210(M2C_FIELD(temp_r5_2, s32 *, 8), 0), temp_r4_7);
        sub_DllBattleVideoPlayer_00000498(0x60004, 0, -1, 0);
        /* Duplicate return node #48. Try simplifying control flow for better match */
        return 0xD;
    case 6:                                         /* switch 3 */
        temp_r0_5 = sub_DllBattleVideoPlayer_000004B8(M2C_FIELD(M2C_FIELD(temp_r4_5, Unk_DllBattleVideoPlayer_ItemList **, 4), u8 **, 0x1C));
        temp_r5_3 = M2C_FIELD(temp_r4_5, Unk_DllBattleVideoPlayer_ItemList **, 4);
        sub_DllBattleVideoPlayer_000004C0(M2C_FIELD(temp_r5_3, s32 *, 0x20), (u8) sub_DllBattleVideoPlayer_00008B6C(temp_r5_3, temp_r0_5));
        temp_r5_4 = M2C_FIELD(temp_r4_5, u8 **, 0);
        temp_r4_8 = sub_DllBattleVideoPlayer_00008AA8(M2C_FIELD(temp_r4_5, Unk_DllBattleVideoPlayer_ItemList **, 4), temp_r0_5);
        sub_DllBattleVideoPlayer_000004B0(M2C_FIELD(temp_r5_4, s32 *, 0x10), sub_DllBattleVideoPlayer_00000210(M2C_FIELD(temp_r5_4, s32 *, 8), 0), temp_r4_8);
        /* Duplicate return node #48. Try simplifying control flow for better match */
        return 0xD;
    case 7:                                         /* switch 3 */
        sub_DllBattleVideoPlayer_00000498(0x60001, 0, -1, 0);
        temp_r0_6 = sub_DllBattleVideoPlayer_000004A8(M2C_FIELD(M2C_FIELD(temp_r4_5, Unk_DllBattleVideoPlayer_ItemList **, 4), s32 *, 0x20));
        switch (temp_r0_6) {                        /* switch 4; irregular */
        default:                                    /* switch 4 */
            sub_DllBattleVideoPlayer_00000218(0U, 0U, 0U);
            /* Duplicate return node #48. Try simplifying control flow for better match */
            return 0xD;
        case 0x20000000:                            /* switch 4 */
            temp_r4 = M2C_FIELD(temp_r4_5, Unk_DllBattleVideoPlayer_ItemList **, 4);
            return sub_DllBattleVideoPlayer_00008454((Unk_DllBattleVideoPlayer_this_000013F4 *) self, 1, sub_DllBattleVideoPlayer_000084A8(temp_r4, sub_DllBattleVideoPlayer_000004A8(M2C_FIELD(temp_r4, s32 *, 0x20))), 0xF);
        case 0x20000001:                            /* switch 4 */
            temp_r4_2 = M2C_FIELD(temp_r4_5, Unk_DllBattleVideoPlayer_ItemList **, 4);
            return sub_DllBattleVideoPlayer_00008454((Unk_DllBattleVideoPlayer_this_000013F4 *) self, 2, sub_DllBattleVideoPlayer_000084A8(temp_r4_2, sub_DllBattleVideoPlayer_000004A8(M2C_FIELD(temp_r4_2, s32 *, 0x20))), 0xF);
        case 0x20000002:                            /* switch 4 */
            temp_r4_3 = M2C_FIELD(temp_r4_5, Unk_DllBattleVideoPlayer_ItemList **, 4);
            return sub_DllBattleVideoPlayer_00008454((Unk_DllBattleVideoPlayer_this_000013F4 *) self, 3, sub_DllBattleVideoPlayer_000084A8(temp_r4_3, sub_DllBattleVideoPlayer_000004A8(M2C_FIELD(temp_r4_3, s32 *, 0x20))), 0xF);
        case 0x20000003:                            /* switch 4 */
            temp_r4_4 = M2C_FIELD(temp_r4_5, Unk_DllBattleVideoPlayer_ItemList **, 4);
            return sub_DllBattleVideoPlayer_00008454((Unk_DllBattleVideoPlayer_this_000013F4 *) self, 4, sub_DllBattleVideoPlayer_000084A8(temp_r4_4, sub_DllBattleVideoPlayer_000004A8(M2C_FIELD(temp_r4_4, s32 *, 0x20))), 0xF);
        }
        break;
    case 8:                                         /* switch 3 */
        M2C_FIELD((((Unk_DllBattleVideoPlayer_vtable_0000FDF8 *) &M2C_FIELD(self, u8 *, 0x10))), s8 *, 0x23) = 0;
        return 0xE;
    }
}
