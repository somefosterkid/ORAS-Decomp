//! DllTrialDownload:0x00004520 sub_DllTrialDownload_00004520
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_main_vtable_005D47C0.h"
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


extern "C" void sub_DllTrialDownload_00000428(void* a, void* b, u32 c, u32 d);
extern "C" s32 sub_DllTrialDownload_00000438(...);
extern "C" s32 sub_DllTrialDownload_000004B8(...);
extern "C" s32 sub_DllTrialDownload_000004C0(u8 *, int, s32 *, int);
extern "C" s32 sub_DllTrialDownload_000004C8(s32 *, int, s32);
extern "C" s32 sub_DllTrialDownload_000004D0(...);
extern "C" s32 sub_DllTrialDownload_000004D8(s32 *);
extern "C" s32 sub_DllTrialDownload_000004E0(...);
extern "C" s32 sub_DllTrialDownload_000004E8(s32 *);








extern "C" void sub_DllTrialDownload_00004520(Unk_main_vtable_005D47C0 *self, s32 arg1, s32 arg2) {
    s32 sp0[2];
    s32 sp8[4];
    s32 sp18[4];
    s32 *var_r0;
    s32 temp_r0;
    u8 temp_r0_2;

    sub_DllTrialDownload_00000428(M2C_FIELD(self, u8 **, 0x5C), 0, 0xB4U, 1U);
    sub_DllTrialDownload_00000428(M2C_FIELD(self, u8 **, 0x5C), 0, 0x9EU, 1U);
    sub_DllTrialDownload_00000428(M2C_FIELD(self, u8 **, 0x5C), 0, 0xA0U, 1U);
    sub_DllTrialDownload_00000428(M2C_FIELD(self, u8 **, 0x5C), 0, 0xA2U, 1U);
    sub_DllTrialDownload_00000428(M2C_FIELD(self, u8 **, 0x5C), 0, 0xA4U, 1U);
    sub_DllTrialDownload_00000438(self, 0, 0xA0, 0x38);
    temp_r0 = M2C_FIELD(self, s32 *, 0x8F8);
    if (!((temp_r0 != 2) && (temp_r0 != 3))) {
        sub_DllTrialDownload_00000438(self, 0, 0x9E, M2C_FIELD(((Unk_main_vtable_005D47C0 *)((u8 *)(self) + (M2C_FIELD(self, s32 *, 0xA40) * 4))), s32 *, 0x940));
        sub_DllTrialDownload_00000438(self, 0, 0xA2, M2C_FIELD(((Unk_main_vtable_005D47C0 *)((u8 *)(self) + (M2C_FIELD(self, s32 *, 0xA40) * 4))), s32 *, 0x980));
        sub_DllTrialDownload_000004C8(sp0, 0x200, M2C_FIELD(M2C_FIELD(self, u8 **, 0x74), s32 *, 4));
        sub_DllTrialDownload_000004D0(M2C_FIELD(self, u8 **, 0x5C), sp0, M2C_FIELD(((Unk_main_vtable_005D47C0 *)((u8 *)(self) + (M2C_FIELD(self, s32 *, 0xA40) * 4))), s32 *, 0x900));
        sub_DllTrialDownload_000004E0(self, 0, 0xA4, sub_DllTrialDownload_000004D8(sp0));
        var_r0 = sp0;
    
    sub_DllTrialDownload_000004E8(var_r0);
} else {
        sub_DllTrialDownload_000004B8(sp8, (M2C_FIELD(self, s32 *, 0xA40) * 0xA74) + 4 + M2C_FIELD(self, s32 *, 0xA8C), M2C_FIELD(M2C_FIELD(self, u8 **, 0x74), s32 *, 4));
        sp0[0] = 0;
        sub_DllTrialDownload_000004C0(M2C_FIELD(self, u8 **, 0x5C), 0, sp8, 2);
        sub_DllTrialDownload_00000438(self, 0, 0x9E, 0x30);
        temp_r0_2 = *(s32 *)(M2C_FIELD(self, s32 *, 0xA74) + ((M2C_FIELD(self, s32 *, 0xA40) * 0x25C) + 2));
        switch (temp_r0_2) {                        /* irregular */
        case 0:
            sub_DllTrialDownload_00000438(self, 0, 0xA2, 0x69);
            break;
        case 1:
            sub_DllTrialDownload_00000438(self, 0, 0xA2, 0x6A);
            break;
        }
        sub_DllTrialDownload_000004B8(sp18, M2C_FIELD(self, s32 *, 0xA8C) + ((M2C_FIELD(self, s32 *, 0xA40) * 0xA74) + 0x4C), M2C_FIELD(M2C_FIELD(self, u8 **, 0x74), s32 *, 4));
        sp0[0] = 0;
        sub_DllTrialDownload_000004C0(M2C_FIELD(self, u8 **, 0x5C), 0, sp18, 2);
        sub_DllTrialDownload_00000438(self, 0, 0xA4, 0x30);
        sub_DllTrialDownload_000004E8(sp18);
        var_r0 = sp8;
    
    sub_DllTrialDownload_000004E8(var_r0);
}}
