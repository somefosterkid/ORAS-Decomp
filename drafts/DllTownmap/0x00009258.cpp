//@flags: fpreg
//! DllTownmap:0x00009258 sub_DllTownmap_00009258
#include "types.h"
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


extern "C" s32 sub_DllTownmap_000001D8(u32 size, void* heap);
extern "C" s32 sub_DllTownmap_00000218(void);
extern "C" s32 sub_DllTownmap_000003D8(void);
extern "C" s32 sub_DllTownmap_000003F0(u8 *, int);
extern "C" s32 sub_DllTownmap_00000450(void);
extern "C" u8 *sub_DllTownmap_000004C8(s32, s32, int, s32);
extern "C" s32 sub_DllTownmap_00000518(u8 *, u8 *);
extern "C" s32 sub_DllTownmap_000005C8(s32, s32);
extern "C" s32 sub_DllTownmap_000005D0(u8 *);
extern "C" s32 sub_DllTownmap_000005D8(...);
extern "C" s32 sub_DllTownmap_000005E0(s32, int, s32, int);
extern "C" s32 sub_DllTownmap_000005E8(s32, int);
extern "C" s32 sub_DllTownmap_000005F0(s32, int);
extern "C" s32 sub_DllTownmap_00000710(...);
extern "C" s32 sub_DllTownmap_00000778(...);
extern "C" s32 sub_DllTownmap_00000780(u8 *);
extern "C" s32 sub_DllTownmap_000008B0(void);
extern "C" s32 sub_DllTownmap_000008B8(s32, s32, s32, int, s32, int);
extern "C" s32 sub_DllTownmap_000008C0(void);
extern "C" s32 sub_DllTownmap_000008C8(s32);
extern "C" s32 sub_DllTownmap_000008D0(...);
extern "C" s32 sub_DllTownmap_000008D8(...);
extern "C" s32 sub_DllTownmap_00005274(u8 *, int, int);
extern "C" s32 sub_DllTownmap_00008354(u8 *, s32);
extern "C" s32 sub_DllTownmap_00008A04(u8 *);

























extern s32 data_DllTownmap_0000E1D0;
extern s32 data_DllTownmap_0000F12C;
extern s32 data_DllTownmap_0000F150;
extern s32 data_DllTownmap_0000F3E0;
extern s32 data_DllTownmap_0000F518;
extern s32 sub_001159A0;

extern "C" u8 *sub_DllTownmap_00009258(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 **at_0;
    u8 *temp_r1_2;
    u8 * temp_r0 = sub_DllTownmap_000004C8(arg0, arg1, 0, 0);
    u8 * temp_r5 = temp_r0 + 0x7C;
    {
        at_0 = &M2C_FIELD(temp_r0, s32 **, 0x74);
        *at_0 = &data_DllTownmap_0000F12C;
    }
    {
        s32 * *g_78 = &M2C_FIELD(temp_r0, s32 **, 0x78);
        (*g_78) = &data_DllTownmap_0000F150;
        M2C_FIELD(temp_r5, s32 **, 0) = &data_DllTownmap_0000F518;
        M2C_FIELD(temp_r5, s32 *, 4) = arg3;
        M2C_FIELD(temp_r5, s32 *, 8) = 0;
        M2C_FIELD(temp_r5, s32 *, 0xC) = arg1;
        M2C_FIELD(temp_r5, s32 *, 0x10) = arg2;
        sub_DllTownmap_00000218();
        M2C_FIELD(temp_r5, s32 *, 0x14) = sub_DllTownmap_000003D8();
        M2C_FIELD(temp_r0, s32 **, 0) = &data_DllTownmap_0000F3E0;
        u8 * temp_r1 = (u8 *)&data_DllTownmap_0000F3E0 + 0x58;
        u8 * temp_r0_in = temp_r0;
        M2C_FIELD(temp_r0_in, s32 *, 0xA8) = arg1;
        M2C_FIELD(temp_r0, u8 **, 0x74) = temp_r1;
        M2C_FIELD(((u8 *) (temp_r0 + 0x74)), u8 **, 4) = ((u8 *)(temp_r1 + 0x24));
        M2C_FIELD(((u8 *) (temp_r0 + 0x74)), u8 **, 8) = (u8 *) (((u8 *)(temp_r1 + 0x24)) + 0x18);
        M2C_FIELD(temp_r0, s8 *, 0xAC) = 0;
        M2C_FIELD(temp_r0, s8 *, 0xAD) = 1;
        M2C_FIELD(temp_r0, s8 *, 0xAE) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x32C8) = 0;
        u8 * temp_r6 = (u8 *) ((sub_DllTownmap_00000710(temp_r0 + 0x4000 + 0xD20, &sub_001159A0, 0x14, 0x118) - 0x4000) - 0xD20);
        M2C_FIELD(temp_r6, s32 *, 0x58) = arg2;
        sub_DllTownmap_00000218();
        M2C_FIELD(((temp_r6 + 0x4800) + 0x334), s32 *, 0x0) = sub_DllTownmap_000008B0();
        sub_DllTownmap_00008354(temp_r6, arg4);
        sub_DllTownmap_000005D0(temp_r6);
        s32 temp_r5_3 = sub_DllTownmap_00000450();
        s32 temp_r7 = sub_DllTownmap_000005D8(sub_DllTownmap_000005D0(temp_r6), 1);
        s32 var_r0 = sub_DllTownmap_000001D8(0x18, M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x88), void **, 4));
        if (var_r0 != 0) {
            s32 h0 = temp_r5_3;
            var_r0 = sub_DllTownmap_000005C8(var_r0, h0);
        }
        M2C_FIELD(temp_r6, s32 *, 0x94) = var_r0;
        sub_DllTownmap_000005E0(var_r0, 6, temp_r7, 0);
        sub_DllTownmap_000005E8(M2C_FIELD(temp_r6, s32 *, 0x94), 0);
        sub_DllTownmap_000005F0(M2C_FIELD(temp_r6, s32 *, 0x94), 1);
        s32 var_r0_2 = sub_DllTownmap_000001D8(0x24, M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0xA8), void **, 4));
        if (var_r0_2 != 0) {
            var_r0_2 = sub_DllTownmap_000008B8(var_r0_2, M2C_FIELD((M2C_FIELD(temp_r6, u8 **, 0xA8)), s32 *, 4), M2C_FIELD(((M2C_FIELD(temp_r6, u8 **, 0xA8)) + 4), s32 *, 4), 0x1E, M2C_FIELD(((temp_r6 + 0x4800) + 0x334), s32 *, 0x0), 1);
        }
        M2C_FIELD((temp_r6 + 0x4800), s32 *, 0x338) = var_r0_2;
        sub_DllTownmap_000008C0();
        sub_DllTownmap_000008C8(M2C_FIELD((temp_r6 + 0x4800), s32 *, 0x338));
        sub_DllTownmap_00008A04(temp_r6);
        sub_DllTownmap_000008D0(temp_r6, M2C_FIELD(temp_r6, u8 **, 0xA8), sub_DllTownmap_000003F0(temp_r6, 1), &data_DllTownmap_0000E1D0, 0x1E);
        s32 temp_r7_2 = sub_DllTownmap_00000780(temp_r6);
        u32 var_r4 = 0;
        do {
            sub_DllTownmap_00000778(temp_r6, *(s32 *)((u8 *)&data_DllTownmap_0000E1D0 + (var_r4 * 0x1C)), 0, 0);
            sub_DllTownmap_000008D8(temp_r7_2, *(s32 *)((u8 *)&data_DllTownmap_0000E1D0 + (var_r4 * 0x1C)), 0x60062);
            var_r4 += 1;
        } while (var_r4 < 0x1EU);
        sub_DllTownmap_00005274(temp_r6 + 0x7C, 0, 3);
        sub_DllTownmap_00000518(temp_r6, temp_r6 + 0x74);
        return temp_r6;
    }
}
