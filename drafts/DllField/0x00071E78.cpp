//@flags: fpreg
//! DllField:0x00071E78 sub_DllField_00071E78
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;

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


extern "C" s32 sub_DllField_00000328(int, int, int, int);
extern "C" s32 sub_DllField_000008A0(void* p, u32 a, u32 b);
extern "C" s32 sub_DllField_00000BC8(int, int);
extern "C" s32 sub_DllField_00002380(s32, u16);
extern "C" s32 sub_DllField_00003A00(s32, int, int);
extern "C" s32 sub_DllField_00003A40(s32);
extern "C" u16 *sub_DllField_00003A68(s32);
extern "C" s32 sub_DllField_00003E50(s32, u16, s32);
extern "C" s32 sub_DllField_00003E58(s32, u16 *, int);
extern "C" s32 sub_DllField_00003E60(s32);
extern "C" s32 sub_DllField_00003E68(s32);
extern "C" s32 sub_DllField_0007228C(u8 *);
extern "C" s32 sub_DllField_0007412C(u8 *, int, int, int);
extern "C" s32 sub_DllField_00074158(u8 *, int, int, int);

extern s32 data_DllField_000FA7D4;
extern s32 data_DllField_000FBE50;

static s32 sub_DllField_00071E78_body(u8 *arg0, s32 arg1, s32 k0) {
    s32 (*var_r3)(s32 *, u8, s32);
    s32 *temp_r0_2;
    s32 temp_r0_4;
    s32 temp_z;
    s32 var_r0;
    s32 var_r4;
    s32 var_r7;
    u16 *temp_r0_3;
    u16 temp_r1_2;
    u8 *temp_r6;
    u8 *const self = arg0;
    var_r0 = sub_DllField_00003A40(M2C_FIELD(self, s32 *, 0x110));
    if (!(var_r0 != 0xFF)) {
        var_r0 = 0x10;
    }
    var_r7 = 0;
    u8 * val = (u8 *)(&data_DllField_000FA7D4);
    temp_r6 = (u8 *)((s32 *)(val + (var_r0 * 0xC)));
    var_r4 = var_r7;
    do {
        s32 adj = M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000FBE50) + (var_r4 * 8))), s32 *, 4);
        temp_r0_2 = (s32 *)(self + (adj >> 1));
        if (!(adj & 1)) {
            var_r3 = M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000FBE50) + (var_r4 * 8))), s32 (**)(s32 *, u8, s32), 0);
        } else {
            var_r3 = M2C_FIELD((*temp_r0_2 + M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000FBE50) + (var_r4 * 8))), s32 *, 0)), s32 (**)(s32 *, u8, s32), 0);
        }
        if (!(var_r3(temp_r0_2, M2C_FIELD((temp_r6 + var_r4), u8 *, 0), arg1) != 0)) {
            var_r7 = 1;
        }
        var_r4 += 1;
    } while (var_r4 < 0xC);
    if (!(M2C_FIELD(temp_r6, u8 *, 2) != 1)) {
        temp_r0_3 = sub_DllField_00003A68(M2C_FIELD(self, s32 *, 0x110));
        temp_r1_2 = *temp_r0_3;
        if (temp_r1_2 == 0) {
            goto block_14;
        }
        if (!(sub_DllField_00002380(M2C_FIELD(self, s32 *, 0x104), temp_r1_2) != 0)) {
            sub_DllField_00003E50(M2C_FIELD(self, s32 *, 0x110), *temp_r0_3, M2C_FIELD(self, s32 *, 0x104));
        }
        sub_DllField_00003E58(M2C_FIELD(self, s32 *, 0x104), temp_r0_3, 1);
    }
block_14:
    temp_r0_4 = sub_DllField_00003E60(M2C_FIELD(self, s32 *, 0x110));
    M2C_FIELD(self, s32 *, 0x1CC) = 0;
    temp_z = temp_r0_4 == 0xE;
    if (!(temp_z)) {
        if (temp_r0_4 == 0xF) {
            goto block_22;
        }
        if (temp_r0_4 == 0x10) {
            goto block_24;
        }
        if (temp_r0_4 == 0x11) {
            goto block_26;
        }
        if (temp_r0_4 == 0x12) {
            goto block_28;
        }
    } else {
        sub_DllField_00074158(self, 0, 0xBB, 0x1E);
        sub_DllField_0007412C(self, 0, 0xBF, 1);
        if (sub_DllField_00000BC8(0x6006D, -1) == 0) {
block_21:
            sub_DllField_00000328(0x6006D, 0, -1, 0);
            goto block_23;
block_22:
            sub_DllField_00074158(self, 0, 0xBB, 0x1F);
            sub_DllField_0007412C(self, 0, 0xBF, 1);
            if (sub_DllField_00000BC8(0x6006D, -1) == 0) {
                goto block_21;
            }
        }
block_23:
        {
            int k0 = 8;
            int k1 = 0;
            sub_DllField_00003A00(M2C_FIELD(self, s32 *, 0xC0), k0, k1);
        }
        const s32 &k = 4;
        sub_DllField_000008A0(M2C_FIELD(self, void **, 0xC0), k, 0);
        const s32 &k_2 = 5;
        sub_DllField_000008A0(M2C_FIELD(self, void **, 0xC0), k_2, 0);
        const s32 &k_3 = 6;
        sub_DllField_000008A0(M2C_FIELD(self, void **, 0xC0), k_3, 0);
        goto block_30;
block_24:
        sub_DllField_00074158(self, 0, 0xBB, 0x1D);
        sub_DllField_0007412C(self, 0, 0xBF, 1);
        if (sub_DllField_00000BC8(0x6006D, -1) == 0) {
block_25:
            sub_DllField_00000328(0x6006D, 0, -1, 0);
            goto block_29;
block_26:
            sub_DllField_00074158(self, 0, 0xBB, 0x3E);
            sub_DllField_0007412C(self, 0, 0xBF, 1);
            if (sub_DllField_00000BC8(0x6006D, -1) != 0) {
                goto block_29;
            }
            goto block_25;
block_28:
            sub_DllField_00074158(self, 0, 0xBB, 0x3F);
            sub_DllField_0007412C(self, 0, 0xBF, 1);
            if (sub_DllField_00000BC8(0x6006D, -1) == 0) {
                goto block_25;
            }
        }
block_29:
        const s32 &k_4 = 8;
        const s32 &k_5 = 0;
        sub_DllField_00003A00(M2C_FIELD(self, s32 *, 0xC0), k_4, 0);
        const s32 &k_6 = 0;
        sub_DllField_000008A0(M2C_FIELD(self, void **, 0xC0), 4, k_6);
        sub_DllField_000008A0(M2C_FIELD(self, void **, 0xC0), 5, 0);
        sub_DllField_000008A0(M2C_FIELD(self, void **, 0xC0), 6, 0);
        M2C_FIELD(self, s32 *, 0x1CC) = k0;
    }
block_30:
    sub_DllField_00003E68(M2C_FIELD(self, s32 *, 0x110));
    sub_DllField_0007228C(self);
    return var_r7;
}

extern "C" s32 sub_DllField_00071E78(u8 *arg0, s32 arg1) {
    return sub_DllField_00071E78_body(arg0, arg1, 300);
}
