//! DllField:0x000D7F80 sub_DllField_000D7F80
#include "types.h"
#include "Vec3.h"
struct Unk_DllBattle_Obj8;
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


extern "C" s32 sub_DllField_00000310(...);
extern "C" s32 sub_DllField_00000328(int, int, int, int);
extern "C" s32 sub_DllField_00000B20(void* dev, u32 i);
extern "C" s32 sub_DllField_00000B30(s32, s32);
extern "C" s32 sub_DllField_00000B38(...);
extern "C" u8 *sub_DllField_00001300(...);
extern "C" s32 sub_DllField_00001308(void* p);
extern "C" s32 sub_DllField_000016F0(Unk_DllBattle_Obj8* pane, u32 id);
extern "C" s32 sub_DllField_00003990(void* set, u32 id);
extern "C" s32 sub_DllField_00003C48(s32, u8 *);
extern "C" s32 sub_DllField_00003C50(...);
extern "C" s32 sub_DllField_00004EA0(void* p);
extern "C" s32 sub_DllField_00005A48(s32, s32);
extern "C" s32 sub_DllField_00068A04(u8 *);
extern "C" s32 sub_DllField_00068BD0(u8 *, int);
extern "C" s32 sub_DllField_00068C90(u8 *);
extern "C" s32 sub_DllField_00068E78(u8 *, int);
extern "C" s32 sub_DllField_000735FC(u8 *, s32 *);
extern "C" s32 sub_DllField_000D8308(u8 *, s32);



















extern s32 data_DllField_000FACBC;

static inline void TwinHeld(u8 * arg0, int kHeld)
{
    if (!(sub_DllField_000016F0(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x28), kHeld) == 0)) {
      sub_DllField_00003990(M2C_FIELD(arg0, void **, 0x28), kHeld);
    }
}

extern "C" s32 sub_DllField_000D7F80(u8 *arg0) {
    u8 * h5 = arg0;
    s32 sp0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 temp_r5;
    s32 temp_r5_2;
    u8 temp_r0;
    u8 **temp_r0_6;
    u8 *temp_r0_4;
    if (!(M2C_FIELD(arg0, u8 *, 0x5B) != 1)) {
        temp_r0 = M2C_FIELD(arg0, u8 *, 0x5A);
        if (!(temp_r0 == 0)) {
            M2C_FIELD(arg0, u8 *, 0x5A) = (u8) (temp_r0 - 1);
            goto block_4;
        }
    } else {
block_4:
        temp_r0_2 = sub_DllField_00001308(M2C_FIELD(arg0, u8 ***, 0x3C));
        if (temp_r0_2 == 0) {
            goto block_29;
        }
        if (!(temp_r0_2 == 1)) {
            if (temp_r0_2 == 2) {
                return 3;
            }
        } else {
block_8:
            return 3;
        }
        if (temp_r0_2 == 3) {
            goto block_12;
        }
        goto block_29;
    }
    sub_DllField_00068BD0(arg0, 0);
    {
        u8 *at = &M2C_FIELD(arg0, u8 *, 0x5B);
        *at = 0U;
    }
    goto block_4;
block_12:
    temp_r0_3 = sub_DllField_00004EA0(M2C_FIELD(arg0, u8 ***, 0x3C));
    if (temp_r0_3 == 0) {
        goto block_29;
    }
    s32 h0 = 2;
    if (!(temp_r0_3 == 7)) {
        if (temp_r0_3 == 8) {
            goto block_21;
        }
        if (temp_r0_3 == 9) {
            goto block_31;
        }
        temp_r5 = temp_r0_3 - 1;
        if (sub_DllField_00000B38(sub_DllField_00000B30(M2C_FIELD(arg0, s32 *, 0x18), temp_r5), 2) == 0) {
            goto block_28;
        }
        M2C_FIELD(h5, u8 *, 0x5A) = 0x1EU;
        u8 * arg0_in = arg0;
        M2C_FIELD(arg0_in, u8 *, 0x5B) = 1U;
        sub_DllField_00068BD0(arg0_in, 1);
    } else {
        TwinHeld(arg0, 3);
        sub_DllField_00068E78(arg0, 3);
        sub_DllField_00068E78(arg0, 1);
        M2C_FIELD(arg0, s16 *, 0x58) = 1;
        M2C_FIELD(arg0, s32 *, 0x50) = 1;
        return h0;
block_21:
        u32 h4 = M2C_FIELD(arg0, s32 *, 0x44);
        temp_r5_2 = h4;
        s32 h3 = temp_r5_2;
        sub_DllField_00005A48(M2C_FIELD(arg0, s32 *, 0x18), h3);
        temp_r0_4 = sub_DllField_00001300(M2C_FIELD(arg0, s32 *, 0x28), 0x152);
        temp_r0_5 = M2C_FIELD(temp_r0_4, s32 *, 0xC);
        if (temp_r0_5 != 0) {
            sub_DllField_00003C48(temp_r0_5, temp_r0_4);
        }
        M2C_FIELD(&sp0, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
        sub_DllField_000735FC(temp_r0_4, &sp0);
        sub_DllField_00003C50(sub_DllField_00001300(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD((((s32 *)((u8 *)&data_DllField_000FACBC + (h3 * 4)))), s32 *, 0)), temp_r0_4);
        temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x3C);
        if (!(temp_r0_6 == 0)) {
            M2C_FIELD(*temp_r0_6, s32 (**)(u8 **), 4)(temp_r0_6);
        }
        sub_DllField_00068A04(arg0);
        s32 h2 = 2;
        M2C_FIELD(arg0, s8 *, 0x48) = 1;
        sub_DllField_00000328(0x60054, 0, -1, 0);
        sub_DllField_00068E78(arg0, 4);
        {
            s16 *at_2 = &M2C_FIELD(arg0, s16 *, 0x58);
            *at_2 = 4;
        }
        M2C_FIELD(arg0, s32 *, 0x50) = 4;
        return h2;
block_28:
        u8 * h1 = arg0;
        sub_DllField_000D8308(h1, temp_r5);
        M2C_FIELD(arg0, s32 *, 0x44) = temp_r5;
        sub_DllField_00068C90(arg0);
        goto block_31;
block_29:
        if (!(sub_DllField_00000310(sub_DllField_00000B20(M2C_FIELD(arg0, void **, 0x1C), 0), 0x20, 0) == 0)) {
            sub_DllField_00000328(0x60003, 0, -1, 0);
            sub_DllField_00068E78(arg0, 8);
            return 5;
        }
    }
block_31:
    return 3;
}
