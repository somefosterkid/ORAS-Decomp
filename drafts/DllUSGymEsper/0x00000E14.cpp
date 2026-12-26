//@flags: fpreg
//! DllUSGymEsper:0x00000E14 sub_DllUSGymEsper_00000E14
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


extern "C" u8 *sub_DllUSGymEsper_00000190(void);
extern "C" s32 sub_DllUSGymEsper_00000198(void* p, void* obj, u32 a);
extern "C" s32 sub_DllUSGymEsper_000001A0(void* p, void* obj, u32 a);
extern "C" s32 sub_DllUSGymEsper_000002B0(s32, int, s32, int, s32);
extern "C" s32 sub_DllUSGymEsper_000002B8(...);
extern "C" s32 sub_DllUSGymEsper_000002C0(s32, s32, s32, int, u8 *, int, s32 *);
extern "C" u16 *sub_DllUSGymEsper_000002C8(void *table, s32 id);







extern s32 data_DllUSGymEsper_00002030;
extern s32 data_DllUSGymEsper_00002064;
extern s32 data_DllUSGymEsper_00002074;

static inline void TwinHeld(s32 *sp10, int kHeld)
{
    sp10[2] = kHeld;
}

extern "C" void sub_DllUSGymEsper_00000E14(u8 *arg0) {
    u8 * fld_1;
    s32 sp10[4];
    u16 sp20[4];
    s32 temp_r4_2;
    void *temp_r7;
    void *temp_r8;
    s32 var_r4_3;
    u16 temp_r0_4;
    u16 temp_r4;
    u16 temp_r5_2;
    u16 temp_r7_2;
    u32 var_r4;
    u32 var_r4_2;
    s32 var_r8;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_8;
    u8 **temp_r5;
    u8 *temp_r0;
    u8 *temp_r0_10;
    u8 *temp_r0_3;
    u8 *temp_r0_9;
    s32 *temp_r5_3;
    void * ahead = M2C_FIELD(sub_DllUSGymEsper_00000190(), void **, 0x34);
    fld_1 = M2C_FIELD(arg0, u8 **, 8);
    temp_r0 = fld_1;
    temp_r7 = ahead;
    sub_DllUSGymEsper_000002B0(M2C_FIELD(arg0, s32 *, 0xC), 0, M2C_FIELD(temp_r0, s32 *, 0x2C), -1, M2C_FIELD(temp_r0, s32 *, 0x24));
    var_r4 = 0;
    do {
        u8 *temp_r0_2;
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 8);
        sub_DllUSGymEsper_000002B8(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD((temp_r0_2 + 0x24), s32 *, 8), M2C_FIELD(temp_r0_2, s32 *, 0x24), M2C_FIELD((&data_DllUSGymEsper_00002030 + var_r4), s32 *, 0), arg0 + (var_r4 * 0x1C) + 0x20);
        var_r4 += 1;
    } while (var_r4 < 0xDU);
    sp10[2] = 4;
    sp10[3] = 0;
    sp10[0] = 0xB;
    sp10[1] = 0;
    temp_r0_3 = M2C_FIELD(arg0, u8 **, 8);
    u8 * arg1_4 = (arg0 + 0x14);
    sub_DllUSGymEsper_000002C0(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD((temp_r0_3 + 0x24), s32 *, 8), M2C_FIELD(temp_r0_3, s32 *, 0x24), 2, arg1_4, 0, &sp10[0]);
    temp_r5 = M2C_FIELD(arg0, u8 ***, 0x14);
    sub_DllUSGymEsper_00000198(temp_r7, temp_r5, 0);
    sub_DllUSGymEsper_000001A0(temp_r7, temp_r5, 0);
    var_r4_2 = 0;
    do {
        u8 * v_8 = M2C_FIELD(arg0, u8 **, 8);
        M2C_FIELD(*temp_r5, s32 (**)(u8 **, s32, u8 *, s32, u32, s32, s32), 0x108)(temp_r5, M2C_FIELD(v_8, s32 *, 0x2C), arg0 + (var_r4_2 * 0x1C) + 0x20, 0, var_r4_2, -1, 0);
        M2C_FIELD(*temp_r5, s32 (**)(u8 **, s32, u32), 0x100)(temp_r5, 0, var_r4_2);
        M2C_FIELD(*temp_r5, s32 (**)(u8 **, u32, f32), 0xD4)(temp_r5, var_r4_2, 0.0f);
        var_r4_2 += 1;
    } while (var_r4_2 < 0xBU);
    temp_r8 = (void *) (*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), u8 **, 0x60), s32 **, 0x1C) + 0x13140);
    temp_r4 = *sub_DllUSGymEsper_000002C8(temp_r8, 0x413C);
    temp_r5_2 = *sub_DllUSGymEsper_000002C8(temp_r8, 0x413D);
    temp_r7_2 = *sub_DllUSGymEsper_000002C8(temp_r8, 0x413E);
    temp_r0_4 = *sub_DllUSGymEsper_000002C8(temp_r8, 0x413F);
    sp20[0] = temp_r4;
    sp20[2] = temp_r7_2;
    sp20[1] = temp_r5_2;
    var_r8 = 0;
    sp20[3] = temp_r0_4;
    do {
        s32 var_r8_in = var_r8;
        if ((&sp20[0])[var_r8_in] != 0) {
            var_r4_3 = 0;
            u8 var_r8_in_in1 = var_r8_in;
            do {
                temp_r5_3 = &data_DllUSGymEsper_00002074 + (var_r8_in_in1 * 6) + (var_r4_3 * 2);
                if (!(((s32) M2C_FIELD(temp_r5_3, s32 *, 0)) >= 0)) {
                } else {
                    if (M2C_FIELD(temp_r5_3, f32 *, 4) > 0.0f) {
                        temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x14);
                        M2C_FIELD(*temp_r0_5, s32 (**)(u8 **), 0xE8)(temp_r0_5);
                    }
                    temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x14);
                    M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32), 0xCC)(temp_r0_6, M2C_FIELD(temp_r5_3, s32 *, 0));
                }
                var_r4_3 += 1;
            } while (var_r4_3 < 3);
            temp_r4_2 = M2C_FIELD((&data_DllUSGymEsper_00002064 + var_r8_in_in1), s32 *, 0);
            M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x14), s32 (**)(u8 **, s32), 0xE8)(M2C_FIELD(arg0, u8 ***, 0x14), temp_r4_2);
            temp_r0_8 = M2C_FIELD(arg0, u8 ***, 0x14);
            M2C_FIELD(*temp_r0_8, s32 (**)(u8 **, s32), 0xCC)(temp_r0_8, temp_r4_2);
        }
        var_r8 += 1;
    } while ((u32) var_r8 < 4U);
    {
        sp10[2] = 4;
    }
    sp10[3] = 0;
    sp10[0] = 1;
    sp10[1] = 0;
    temp_r0_9 = M2C_FIELD(arg0, u8 **, 8);
    sub_DllUSGymEsper_000002C0(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD((temp_r0_9 + 0x24), s32 *, 8), M2C_FIELD(temp_r0_9, s32 *, 0x24), 0, arg0 + 0x18, 0, &sp10[0]);
    M2C_FIELD(arg0, s8 *, 0x191) = 0;
    sp10[2] = 4;
    sp10[3] = 0;
    sp10[0] = 1;
    sp10[1] = 0;
    temp_r0_10 = M2C_FIELD(arg0, u8 **, 8);
    sub_DllUSGymEsper_000002C0(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD((temp_r0_10 + 0x24), s32 *, 8), M2C_FIELD(temp_r0_10, s32 *, 0x24), 1, arg0 + 0x1C, 0, &sp10[0]);
    {
        s32 *at_1 = &M2C_FIELD(arg0, s32 *, 0x10);
        *at_1 = 4;
    }
}
