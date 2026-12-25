//@flags: fpreg
//! DllContestOhirome:0x00000CD4 sub_DllContestOhirome_00000CD4
// twin of DllContestResult:0x00000D08 sub_DllContestResult_00000D08 (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "Vec3.h"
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


extern "C" s32 sub_DllContestOhirome_00000250(...);
extern "C" s32 sub_DllContestOhirome_00000258(...);


extern u8 data_DllContestOhirome_00000000[];
extern s32 data_DllContestOhirome_0000006C;
extern s32 data_DllContestOhirome_0000564C;

extern "C" void sub_DllContestOhirome_00000CD4(u8 *arg0, u8 *arg1, u8 *arg2, f32 *arg3) {
    u8 temp_r6;
    u8 *temp_r0_17;
    u8 *temp_r0_18;
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0xBC)(arg0) == 0) {
        {
            u8 *self = arg0;
            temp_r6 = M2C_FIELD(M2C_FIELD(self, u8 **, 0x100), u8 *, 0x17C);
        }
        if (!(M2C_FIELD(&data_DllContestOhirome_0000564C, s32 *, 4) & 1) && (sub_DllContestOhirome_00000250((s32 *)((u8 *)(&data_DllContestOhirome_0000564C) + 4)) != 0)) {
            M2C_FIELD(((s32 *)((s32)data_DllContestOhirome_00000000)), Vec3 *, 0).Set(125.0f, 89.0f, 342.0f);
            M2C_FIELD(((s32 *)((s32)data_DllContestOhirome_00000000)), Vec3 *, 0xC).Set(155.0f, 79.0f, 386.0f);
            M2C_FIELD(((s32 *)((s32)data_DllContestOhirome_00000000)), Vec3 *, 0x18).Set(186.0f, 77.0f, 410.0f);
            M2C_FIELD(((s32 *)((s32)data_DllContestOhirome_00000000)), Vec3 *, 0x24).Set(233.0f, 138.0f, 434.0f);
            M2C_FIELD(((s32 *)((s32)data_DllContestOhirome_00000000)), Vec3 *, 0x30).Set(238.0f, 136.0f, 453.0f);
            M2C_FIELD(((s32 *)((s32)data_DllContestOhirome_00000000)), Vec3 *, 0x3C).Set(243.0f, 134.0f, 472.0f);
            M2C_FIELD(((s32 *)((s32)data_DllContestOhirome_00000000)), Vec3 *, 0x48).Set(165.0f, 200.0f, 419.0f);
            M2C_FIELD(((s32 *)((s32)data_DllContestOhirome_00000000)), Vec3 *, 0x54).Set(191.0f, 199.0f, 466.0f);
            M2C_FIELD(((s32 *)((s32)data_DllContestOhirome_00000000)), Vec3 *, 0x60).Set(218.0f, 198.0f, 513.0f);
            sub_DllContestOhirome_00000258((s32 *)((u8 *)(&data_DllContestOhirome_0000564C) + 4));
        }
        if (!(M2C_FIELD(&data_DllContestOhirome_0000564C, s32 *, 0) & 1) && (sub_DllContestOhirome_00000250(&data_DllContestOhirome_0000564C) != 0)) {
            M2C_FIELD(&data_DllContestOhirome_0000006C, Vec3 *, 0).Set(-50.0f, 15.0f, 0.0f);
            M2C_FIELD(&data_DllContestOhirome_0000006C, Vec3 *, 0xC).Set(-47.0f, 42.0f, 0.0f);
            M2C_FIELD(&data_DllContestOhirome_0000006C, Vec3 *, 0x18).Set(-35.0f, 70.0f, 0.0f);
            M2C_FIELD(&data_DllContestOhirome_0000006C, Vec3 *, 0x24).Set(-50.0f, 60.0f, 0.0f);
            M2C_FIELD(&data_DllContestOhirome_0000006C, Vec3 *, 0x30).Set(-35.0f, 70.0f, 0.0f);
            M2C_FIELD(&data_DllContestOhirome_0000006C, Vec3 *, 0x3C).Set(-20.0f, 80.0f, 0.0f);
            M2C_FIELD(&data_DllContestOhirome_0000006C, Vec3 *, 0x48).Set(-20.0f, 120.0f, 88.0f);
            M2C_FIELD(&data_DllContestOhirome_0000006C, Vec3 *, 0x54).Set(-10.0f, 125.0f, 88.0f);
            M2C_FIELD(&data_DllContestOhirome_0000006C, Vec3 *, 0x60).Set(0.0f, 130.0f, 88.0f);
            sub_DllContestOhirome_00000258(&data_DllContestOhirome_0000564C);
        }
        *arg3 = 0.5235988f;
        temp_r0_17 = (u8 *)&data_DllContestOhirome_0000006C + (temp_r6 * 0x24) + (temp_r6 * 0xC);
        {
            s32 *rt_0 = &M2C_FIELD(arg2, s32 *, 0);
            rt_0[0] = (s32) M2C_FIELD(temp_r0_17, s32 *, 0);
            rt_0[1] = (s32) M2C_FIELD(temp_r0_17, s32 *, 4);
            rt_0[2] = (s32) M2C_FIELD(temp_r0_17, s32 *, 8);
        }
        temp_r0_18 = data_DllContestOhirome_00000000 + (temp_r6 * 0x24) + (temp_r6 * 0xC);
        M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(temp_r0_18, s32 *, 0);
        M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(temp_r0_18, s32 *, 4);
        M2C_FIELD(arg1, s32 *, 8) = (s32) M2C_FIELD(temp_r0_18, s32 *, 8);
    }
}
