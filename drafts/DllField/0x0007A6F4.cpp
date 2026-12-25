//! DllField:0x0007A6F4 sub_DllField_0007A6F4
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


extern "C" s32 sub_DllField_000011D0(s32 *, int, int);
extern "C" s32 sub_DllField_000011D8(s32 *, u16);
extern "C" s32 sub_DllField_000011E8(s32 *);
extern "C" s32 sub_DllField_000041A8(...);
extern "C" u16 sub_DllField_000041B0(...);
extern "C" s32 sub_DllField_000041B8(s32);
extern "C" s32 sub_DllField_000041C0(s32, u16, int);
extern "C" s32 sub_DllField_000041C8(s32 *);
extern "C" s32 sub_DllField_000041D0(...);
extern "C" s32 sub_DllField_000041D8(s32);
extern "C" s32 sub_DllField_000041E0(...);
extern "C" s32 sub_DllField_000041E8(s32);
extern "C" s32 sub_DllField_000041F0(s32);
extern "C" s32 sub_DllField_000041F8(s32);
extern "C" s32 sub_DllField_00004200(s32, u16);
extern "C" s32 sub_DllField_00004208(...);
extern "C" s32 sub_DllField_00004210(...);
extern "C" s32 sub_DllField_000430EC(...);
extern "C" s32 sub_DllField_0007AA68(s32, u16, u8 *);
extern "C" s32 sub_DllField_0007AE48(s32, u16);
extern "C" s32 sub_DllField_0009BE34(u8 *, u16);





















static __forceinline u16 Call1(const s32 &a0, const u32 &a1, const u32 &a2) { return sub_DllField_000041B0(a0, a1, a2); }
extern "C" void sub_DllField_0007A6F4(u8 *arg0) {
    s32 sp0;
    s32 *temp_r8;
    f32 temp_s0;
    f32 temp_s0_2;
    s32 temp_r0_2;
    s32 temp_r5_2;
    s32 temp_r5_4;
    s32 temp_sb;
    u16 temp_r0;
    u16 temp_r5;
    u8 *temp_r5_3;
    {
        f32 rc = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10C), f32 *, 0xC);
        temp_s0 = rc;
    }
    s32 val = M2C_FIELD(arg0, s32 *, 0x64);
    u32 val_2 = (u32) (M2C_FIELD(arg0, f32 *, 0x140) / temp_s0);
    u32 val_3 = (u32) (M2C_FIELD(arg0, f32 *, 0x148) / temp_s0);
    if (sub_DllField_000041A8(val, val_2, val_3) != 0) {
        temp_s0_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10C), f32 *, 0xC) * 0.25f;
        {
            u16 rc = Call1(M2C_FIELD(arg0, s32 *, 0x64), (u32) (M2C_FIELD(arg0, f32 *, 0x140) / temp_s0_2), (u32) (M2C_FIELD(arg0, f32 *, 0x148) / temp_s0_2));
            temp_r5 = rc;
        }
        temp_r0 = M2C_FIELD(arg0, u16 *, 0xF8);
        bool enter = false;
        if ((temp_r0 != 0xFFFF) && (temp_r0 != temp_r5)) {
            if (M2C_FIELD(arg0, s32 *, 0xFC) == 0) {
                u16 const &c0 = 0xFFFFU;
                M2C_FIELD(arg0, u16 *, 0xF8) = c0;
                enter = true;
            }
        }
        if (enter || temp_r0 == 0xFFFF) {
block_8:
            if ((M2C_FIELD(arg0, u16 *, 0xF0) != temp_r5) && (temp_r5 != 0xFFFF)) {
                if (sub_DllField_000041B8(M2C_FIELD(arg0, s32 *, 0xF4)) != 0) {
                    u16 temp_r5_in = temp_r5;
                    sub_DllField_000041C0(M2C_FIELD(arg0, s32 *, 0xF4), temp_r5_in, 1);
                    M2C_FIELD(arg0, u16 *, 0xF8) = temp_r5;
                    s32 const &c1 = 0;
                    M2C_FIELD(arg0, s32 *, 0xFC) = c1;
                }
            }
        }
        if (M2C_FIELD(arg0, u16 *, 0xF8) != 0xFFFF) {
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xFC);
            switch (temp_r0_2) {
                /* irregular */
            case 2:
                sub_DllField_000430EC(M2C_FIELD((M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x60), s32 **, 0x1C), s32 *, 0x20) + 0x3400), s32 *, 0x2BC));
                if (sub_DllField_0009BE34(arg0, M2C_FIELD(arg0, u16 *, 0xF8)) != 0) {
                    s32 *sp0_at = &sp0;
                    sub_DllField_000011D0(sp0_at, 0, 1);
                    sub_DllField_000011D8(sp0_at, M2C_FIELD(arg0, u16 *, 0xF0));
                    temp_r8 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x60), s32 **, 0x1C), s32 **, 0x28);
                    temp_sb = sub_DllField_000041C8(sp0_at);
                    if (temp_sb != sub_DllField_000041C8(temp_r8)) {
                        sub_DllField_000041D0(*M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x60), s32 **, 0x1C) + 0xEF0, 0);
                    }
                    sub_DllField_000011E8(sp0_at);
                    M2C_FIELD(arg0, u16 *, 0xF0) = (u16) M2C_FIELD(arg0, u16 *, 0xF8);
                    u16 const &c2 = 0xFFFFU;
                    M2C_FIELD(arg0, u16 *, 0xF8) = c2;
                    s32 const &c3 = 0;
                    M2C_FIELD(arg0, s32 *, 0xFC) = c3;
                    temp_r5_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x60), s32 *, 0x2C);
                    sub_DllField_000041E0(temp_r5_2, M2C_FIELD(arg0, u16 *, 0xF0), sub_DllField_000041D8(M2C_FIELD(arg0, s32 *, 0xF4)));
                    temp_r5_3 = M2C_FIELD((arg0 + 0xF4), u8 **, 0xC);
                    M2C_FIELD(temp_r5_3, s32 *, 0xB74) = sub_DllField_000041E8(M2C_FIELD(arg0, s32 *, 0xF4));
                }
                break;
            case 0:
                if (sub_DllField_000041B8(M2C_FIELD(arg0, s32 *, 0xF4)) != 0) {
                    M2C_FIELD(arg0, s32 *, 0xFC) = (s32) (M2C_FIELD(arg0, s32 *, 0xFC) + 1);
                case 1:
                    temp_r5_4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x60), s32 *, 0x54);
                    sub_DllField_000041F0(temp_r5_4);
                    sub_DllField_000041F8(temp_r5_4);
                    sub_DllField_00004200(temp_r5_4, M2C_FIELD(arg0, u16 *, 0xF8));
                    sub_DllField_00004208(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x60), s32 **, 0x1C), s32 *, 0x20), M2C_FIELD(arg0, u16 *, 0xF8));
                    sub_DllField_0007AE48(M2C_FIELD(arg0, s32 *, 0x1F0), M2C_FIELD(arg0, u16 *, 0xF8));
                    sub_DllField_0007AA68(M2C_FIELD(arg0, s32 *, 0x1F4), M2C_FIELD(arg0, u16 *, 0xF8), M2C_FIELD(arg0, u8 **, 0x60));
                    sub_DllField_00004210(*M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x60), s32 **, 0x1C) + 0xEF0, M2C_FIELD(arg0, u16 *, 0xF0));
                    M2C_FIELD(arg0, s32 *, 0xFC) = (s32) (M2C_FIELD(arg0, s32 *, 0xFC) + 1);
                    return;
                }
                break;
            }
        }
    }
}
