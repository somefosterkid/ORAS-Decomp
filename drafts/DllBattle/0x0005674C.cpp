//! DllBattle:0x0005674C sub_DllBattle_0005674C
// fuzzy twin of DllBattle:0x00053EF8 sub_DllBattle_00053EF8 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of DllBattle:0x00054A60 sub_DllBattle_00054A60 (tools/g6/fuzzytwin.py, similarity 1.000)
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


extern "C" s32 sub_DllBattle_00000190(void);
extern "C" void *sub_DllBattle_00000200(void);
extern "C" s32 sub_DllBattle_00000208(void* dev, u32 i);
extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" u8 sub_DllBattle_00000900(...);
extern "C" s32 sub_DllBattle_000016D8(s32, s32, int);
extern "C" s32 sub_DllBattle_00056714(u8 *, u8);
extern "C" u8 *sub_DllBattle_00061A04(...);








extern s32 data_DllBattle_000D90A0;

extern "C" void sub_DllBattle_0005674C(u8 *arg0, s32 arg1) {
    s32 (***temp_r0_2)();
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 var_z;
    u8 temp_r6;
    u8 var_r0;
    u8 var_r0_c;
    u8 *temp_r0;

    switch (arg1) {                                 /* irregular */
    case 0:
    case 1:
        /* fallthrough */
    case 2:
    case 3:
        if (M2C_FIELD(arg0, s32 (****)(), 0x20) == 0) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        temp_r0 = sub_DllBattle_00061A04((**M2C_FIELD(arg0, s32 (****)(), 0x20))(), M2C_FIELD(arg0, u8 *, 0xDA));
    temp_r6 = *((u8 *)&data_DllBattle_000D90A0 + (arg1 * 0x64));
        { u8 *g_152 = &M2C_FIELD(temp_r0, u8 *, 0x152); if ((u32) (*g_152) > (u32) temp_r6) {
            sub_DllBattle_00000190();
            if ((var_r0 = sub_DllBattle_00000900(sub_DllBattle_00000208(sub_DllBattle_00000200(), 1), 0x100, 0)) != 0) {
                var_r0 = 1;
var_r0_c = var_r0;
            }
            { u8 *at_0 = &M2C_FIELD(arg0, u8 *, 0xE6); *at_0 = var_r0_c; }
            temp_r0_2 = M2C_FIELD(arg0, s32 (****)(), 0x20);
            if ((temp_r0_2 == 0) || (M2C_FIELD(*temp_r0_2, s32 (**)(...), 0x34)(temp_r0_2) == 0)) {
                temp_r0_3 = sub_DllBattle_00056714(temp_r0, temp_r6);
                var_z = temp_r0_3 == 0;
                if (temp_r0_3 == 0) {
                    var_z = M2C_FIELD(arg0, u8 *, 0xE6) == 0;
                }
                temp_r0_4 = M2C_FIELD(arg0, s32 *, 0xFC);
                if (!var_z) {
                    sub_DllBattle_000016D8(temp_r0_4, arg1, 0x6000D);
                    return;
                }
                sub_DllBattle_000016D8(temp_r0_4, arg1, 0x6000C);
                return;
            }
        } else {
            return;
        }
        break; }
}
}