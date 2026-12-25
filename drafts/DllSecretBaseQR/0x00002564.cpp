//@flags: fpreg
//! DllSecretBaseQR:0x00002564 sub_DllSecretBaseQR_00002564
#include "types.h"
#include "Unk_main_vtable_005DE3BC.h"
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


extern "C" u8 *sub_DllSecretBaseQR_000001D0(void);
extern "C" s32 sub_DllSecretBaseQR_000001E8(s32, int);
extern "C" s32 sub_DllSecretBaseQR_00000258(...);
extern "C" s32 sub_DllSecretBaseQR_000003A0(s32 *, int, s32);
extern "C" s32 sub_DllSecretBaseQR_000003A8(Unk_main_vtable_005DE3BC *, u16 *);
extern "C" s32 sub_DllSecretBaseQR_000003B0(s32, int, Unk_main_vtable_005DE3BC *, int, int);
extern "C" s32 sub_DllSecretBaseQR_000003B8(s32 *);
extern "C" s32 sub_DllSecretBaseQR_00000440(s32, int, int);
extern "C" s32 sub_DllSecretBaseQR_00000458(s32, int);
extern "C" s32 sub_DllSecretBaseQR_00000468(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllSecretBaseQR_00000480(u8 *, int, int, int);
extern "C" s32 sub_DllSecretBaseQR_00000488(...);
extern "C" s32 sub_DllSecretBaseQR_00000490(...);
extern "C" s32 sub_DllSecretBaseQR_00000498(s32 *);
extern "C" s32 sub_DllSecretBaseQR_000004A0(...);
extern "C" s32 sub_DllSecretBaseQR_000004A8(s32 *, Unk_main_vtable_005DE3BC *);
extern "C" s32 sub_DllSecretBaseQR_000004B0(s32 *);
extern "C" s32 sub_DllSecretBaseQR_000022DC(u8 *);
extern "C" s32 sub_DllSecretBaseQR_00002420(u8 *, int, int, int);



















extern s32 data_DllSecretBaseQR_00005000;
extern s32 data_DllSecretBaseQR_000051DC;

static inline void TwinHeld(s32 temp_r0_2, int kHeld)
{
    if (!(temp_r0_2 == 0)) {
      sub_DllSecretBaseQR_00000258(temp_r0_2, kHeld);
    }
}

extern "C" void sub_DllSecretBaseQR_00002564(u8 *arg0, u32 arg1) {
    {
        s32 sp18;
        s32 temp_r0;
        s32 temp_r0_2;
        s32 temp_r0_3;
        s32 temp_r0_4;
        u32 var_r5;
        u32 arg2_2 = data_DllSecretBaseQR_00005000;
        sub_DllSecretBaseQR_00000468(M2C_FIELD(arg0, void **, 0x5C), 0, arg2_2, 0);
        var_r5 = 0;
        do {
            sub_DllSecretBaseQR_00000468(M2C_FIELD(arg0, void **, 0x5C), 1, M2C_FIELD(((s32 *)((u8 *)(&data_DllSecretBaseQR_000051DC) + (var_r5 * 4))), s32 *, 0), 0);
            var_r5 += 1;
        } while (var_r5 < 3U);
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x88);
        if (!(!(!(temp_r0 == 0)))) {
            sub_DllSecretBaseQR_000001E8(temp_r0, 0);
        }
        switch (arg1) {
        case 0:
            sub_DllSecretBaseQR_00000468(M2C_FIELD(arg0, void **, 0x5C), 1, 0x10, 0);
            sub_DllSecretBaseQR_00000468(M2C_FIELD(arg0, void **, 0x5C), 1, 0x17, 0);
            sub_DllSecretBaseQR_00000468(M2C_FIELD(arg0, void **, 0x5C), 0, 0x4B, 0);
            sub_DllSecretBaseQR_00000468(M2C_FIELD(arg0, void **, 0x5C), 0, 0x3A, 0);
            sub_DllSecretBaseQR_00000468(M2C_FIELD(arg0, void **, 0x5C), 0, 0x38, 0);
            sub_DllSecretBaseQR_00000468(M2C_FIELD(arg0, void **, 0x5C), 1, 0x1D, 1);
            sub_DllSecretBaseQR_00000468(M2C_FIELD(arg0, void **, 0x5C), 1, 0x23, 1);
            sub_DllSecretBaseQR_00000480(arg0, 1, 2, 0);
            sub_DllSecretBaseQR_00000480(arg0, 1, 8, 1);
            sub_DllSecretBaseQR_00002420(arg0, 0x1E, 0, 1);
            sub_DllSecretBaseQR_00000458(M2C_FIELD(arg0, s32 *, 0x214), 1);
            sub_DllSecretBaseQR_00000440(M2C_FIELD(arg0, s32 *, 0x1F4), 1, 1);
            if (M2C_FIELD(arg0, s32 *, 0x1F4) != 0) {
                break;
            }
        default:
            return;
        case 3:
            sub_DllSecretBaseQR_00002420(arg0, 7, 0, 1);
            sub_DllSecretBaseQR_00000440(M2C_FIELD(arg0, s32 *, 0x1F4), 1, 1);
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x1F4);
            TwinHeld(temp_r0_2, 1);
            sub_DllSecretBaseQR_00000468(M2C_FIELD(arg0, void **, 0x5C), 0, 0x38, 1);
            sub_DllSecretBaseQR_00000468(M2C_FIELD(arg0, void **, 0x5C), 0, 0x3A, 1);
            sub_DllSecretBaseQR_00000468(M2C_FIELD(arg0, void **, 0x5C), 1, 0x29, 1);
            u8 * arg0_in = arg0;
            sub_DllSecretBaseQR_00000480(arg0_in, 1, 0x30, 0x1C);
            return;
        case 4:
            sub_DllSecretBaseQR_000022DC(arg0);
            return;
        case 5:
            sub_DllSecretBaseQR_00002420(arg0, 0x11, 0, 1);
            temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x88);
            if (temp_r0_3 == 0) {
                return;
            }
            sub_DllSecretBaseQR_000001E8(temp_r0_3, 1);
        case 8:
            sub_DllSecretBaseQR_00000468(M2C_FIELD(arg0, void **, 0x5C), 1, 0x10, 0);
            sub_DllSecretBaseQR_00000468(M2C_FIELD(arg0, void **, 0x5C), 1, 0x17, 0);
            sub_DllSecretBaseQR_00000468(M2C_FIELD(arg0, void **, 0x5C), 0, 0x4B, 1);
            sub_DllSecretBaseQR_00000468(M2C_FIELD(arg0, void **, 0x5C), 0, 0x38, 0);
            sub_DllSecretBaseQR_00000468(M2C_FIELD(arg0, void **, 0x5C), 1, 0x1D, 1);
            sub_DllSecretBaseQR_00000468(M2C_FIELD(arg0, void **, 0x5C), 1, 0x23, 1);
            sub_DllSecretBaseQR_00000480(arg0, 1, 2, 2);
            sub_DllSecretBaseQR_00000480(arg0, 1, 8, 3);
            sub_DllSecretBaseQR_00002420(arg0, 0x1F, 0, 1);
            sub_DllSecretBaseQR_00000440(M2C_FIELD(arg0, s32 *, 0x1F4), 1, 1);
            temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x1F4);
            if (!(temp_r0_4 == 0)) {
                sub_DllSecretBaseQR_00000258(temp_r0_4, 1);
            }
            sub_DllSecretBaseQR_00000480(arg0, 0, 0x4E, 0x16);
            sub_DllSecretBaseQR_00000468(M2C_FIELD(arg0, void **, 0x5C), 0, 0x67, 1);
            sub_DllSecretBaseQR_00000468(M2C_FIELD(arg0, void **, 0x5C), 0, 0x69, 0);
            s32 *ptr0 = M2C_FIELD(sub_DllSecretBaseQR_000001D0(), s32 **, 0x1C);
            sub_DllSecretBaseQR_00000488(M2C_FIELD(arg0, s32 *, 0x5C), 1, *ptr0 + 0x12000 + 0x9A0);
            sub_DllSecretBaseQR_00000480(arg0, 0, 0x3B, 0x17);
            sub_DllSecretBaseQR_00000490(&sp18, *M2C_FIELD(sub_DllSecretBaseQR_000001D0(), s32 **, 0x1C) + 0x20400);
            sub_DllSecretBaseQR_000004A0(M2C_FIELD(arg0, s32 *, 0x5C), 2, sub_DllSecretBaseQR_00000498(&sp18), 6, 1, 1);
            sub_DllSecretBaseQR_00000480(arg0, 0, 0x43, 0x18);
            {
                Unk_main_vtable_005DE3BC sp8(0x40, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x7C), Unk_main_Heap **, 4));
                s32 *sp18_at = &sp18;
                sub_DllSecretBaseQR_000004A8(sp18_at, &sp8);
                sub_DllSecretBaseQR_000003B0(M2C_FIELD(arg0, s32 *, 0x5C), 3, &sp8, 0, 0);
                sub_DllSecretBaseQR_00000480(arg0, 0, 0x3F, 0x19);
                if (*M2C_FIELD(arg0, u16 **, 0x1F8) == 0) {
                    sub_DllSecretBaseQR_00000480(arg0, 0, 0x49, 0x1A);
                } else {
                    Unk_main_vtable_005DE3BC sp20(0x40, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x7C), Unk_main_Heap **, 4));
                    sub_DllSecretBaseQR_000003A8(&sp20, M2C_FIELD(arg0, u16 **, 0x1F8));
                    sub_DllSecretBaseQR_000003B0(M2C_FIELD(arg0, s32 *, 0x5C), 4, &sp20, 0, 0);
                    sub_DllSecretBaseQR_00000480(arg0, 0, 0x49, 0x1B);
                }
            }
            sub_DllSecretBaseQR_000004B0(&sp18);
            return;
        case 9:
            sub_DllSecretBaseQR_00000468(M2C_FIELD(arg0, void **, 0x5C), 1, 0x1D, 1);
            sub_DllSecretBaseQR_00000468(M2C_FIELD(arg0, void **, 0x5C), 1, 0x23, 1);
            sub_DllSecretBaseQR_00000480(arg0, 1, 2, 0x24);
            sub_DllSecretBaseQR_00000480(arg0, 1, 8, 0x25);
            sub_DllSecretBaseQR_00000458(M2C_FIELD(arg0, s32 *, 0x214), 1);
            sub_DllSecretBaseQR_00000440(M2C_FIELD(arg0, s32 *, 0x1F4), 1, 1);
            if (M2C_FIELD(arg0, s32 *, 0x1F4) == 0) {
                return;
            }
            break;
        }
    }
    sub_DllSecretBaseQR_00000258(M2C_FIELD(arg0, s32 *, 0x1F4));
    return;
}
