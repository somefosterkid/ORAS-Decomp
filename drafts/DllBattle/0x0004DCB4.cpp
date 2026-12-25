//! DllBattle:0x0004DCB4 sub_DllBattle_0004DCB4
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_0005A438(u8 *);
extern "C" s32 sub_DllBattle_0005EDD0(void);
extern "C" s32 sub_DllBattle_0005F938(u8 *, u32);
extern "C" s8 sub_DllBattle_00063DCC(void);
extern "C" s32 sub_DllBattle_00077C40(u8 *);

// first loop: find the first slot whose two bytes equal (a, b) (slots are 5 bytes at +8)
static inline u8 FindFreeSlot(u8 *self, u8 a, u8 b) {
    u8 a_c = a;
    u8 i = 0;
    do {
        if (i >= 6U) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        u8 *p = ((i * 5) + self) + 8;
        if ((p[0] == a_c) && (p[1] == b)) {
            goto found;
        }
        i = (u8) (i + 1);
    } while (i < 6U);
    sub_DllBattle_000003A8(0, 0, 0);
    i = 0;
found:
    return i;
}

// second loop: fill the free slots
static inline void FillSlots(u8 *self) {
    u32 count;
    u32 total;
    u32 i;

    sub_DllBattle_00077C40(self + 0x76);
    M2C_FIELD(self, s32 *, 0x7C) = 0;
    count = 0;
    M2C_FIELD(self, s16 *, 0x80) = 0;
    total = M2C_FIELD(*M2C_FIELD(self, u8 ***, 0x38), u32 (**)(...), 0xAC)(M2C_FIELD(self, u8 ***, 0x38));
    i = 0;
loop_9:
    if (count < total) {
        if (i >= 6U) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        if (M2C_FIELD(((i * 5) + self), u8 *, 8) == 0) {
            sub_DllBattle_0005F938(self, i);
            M2C_FIELD((self + i), s8 *, 0x76) = sub_DllBattle_00063DCC();
            count = (u32) (u8) (count + 1);
        }
        i = (u32) (u8) (i + 1);
        if (i < 6U) {
            goto loop_9;
        }
    }
}

extern "C" void sub_DllBattle_0004DCB4(u8 *arg0) {
    u8 **temp_r0_2;
    u8 **temp_r0_2_c;
    sub_DllBattle_0005EDD0();
    M2C_FIELD(arg0, s8 *, 0x74) = (s8) FindFreeSlot(arg0, 0, 0);
    u8 * arg0_in = arg0;
    { u8 ***at_2 = &M2C_FIELD(arg0_in, u8 ***, 0x50); *at_2 = (u8 **) M2C_FIELD(arg0_in, u8 ***, 0x54); }
    u8 * arg0_in_2 = arg0;
    M2C_FIELD(arg0_in_2, s8 *, 0x73) = 1;
    FillSlots(arg0_in_2);
    sub_DllBattle_0005A438(arg0_in_2);
    temp_r0_2 = M2C_FIELD(arg0_in_2, u8 ***, 0x54);
    temp_r0_2_c = temp_r0_2;
    u8 ** temp_r0_2_c_l = temp_r0_2_c;
    M2C_FIELD(*temp_r0_2_c_l, s32 (**)(u8 **, s32), 0x10)(temp_r0_2_c_l, 1);
    M2C_FIELD(*M2C_FIELD(arg0_in_2, u8 ***, 0x54), s32 (**)(...), 8)(M2C_FIELD(arg0_in_2, u8 ***, 0x54));
}
