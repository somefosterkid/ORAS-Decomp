//@flags: fpreg
//! 0x0014DA94 sub_main_0014DA94
#include "types.h"
#include "Unk_Rec64_001236DC.h"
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_main_001236DC(...);
extern "C" s32 sub_main_0012B2C4(u8 **surface, s32 index, s32 handle, s32 size, s32 type, s32 format, f32 u, f32 v);
extern "C" s32 sub_main_001683F4(...);
extern "C" s32 sub_main_0016DF6C(...);




extern s32 data_006173F0;

//! 0x0014DA94 sub_main_0014DA94
extern "C" void sub_main_0014DA94(u8 *arg0) {
    Unk_Rec64_001236DC rec_8;
    s32 var_r1;
    u8 *temp_r4;
    M2C_FIELD(*M2C_FIELD(&data_006173F0, u8 ***, 0x48), s32 *, 0xD54) = 0;
    switch (M2C_FIELD(arg0, u32 *, 0)) {
    default:
        break;
    case 1:
    case 3:
        M2C_FIELD(*M2C_FIELD(&data_006173F0, u8 ***, 0x48), s32 *, 0xD54) = 1;
        break;
    case 2:
        var_r1 = 2;
        M2C_FIELD(*M2C_FIELD(&data_006173F0, u8 ***, 0x48), s32 *, 0xD54) = var_r1;
        break;
    case 4:
        var_r1 = 4;
        {
            M2C_FIELD(*M2C_FIELD(&data_006173F0, u8 ***, 0x48), s32 *, 0xD54) = var_r1;
            break;
        }
    case 5:
        var_r1 = 5;
        {
            M2C_FIELD(*M2C_FIELD(&data_006173F0, u8 ***, 0x48), s32 *, 0xD54) = var_r1;
            break;
        }
    case 6:
        var_r1 = 6;
        {
            M2C_FIELD(*M2C_FIELD(&data_006173F0, u8 ***, 0x48), s32 *, 0xD54) = var_r1;
            break;
        }
    }
    temp_r4 = (*M2C_FIELD(&data_006173F0, u8 ***, 0x48)) + ((M2C_FIELD((*M2C_FIELD(&data_006173F0, u8 ***, 0x48)), s32 *, 0xD54) * 0x24) + 0x24C);
    sub_main_0016DF6C(M2C_FIELD(temp_r4, s32 *, 0x10), M2C_FIELD(temp_r4, s32 *, 0x14), 1);
    if (M2C_FIELD(temp_r4, u8 ***, 0xC) != 0) {
        M2C_FIELD(*M2C_FIELD(temp_r4, u8 ***, 0xC), s32 (**)(u8 **), 0x10)(M2C_FIELD(temp_r4, u8 ***, 0xC));
    }
    sub_main_001236DC((s32 *)&rec_8, (*M2C_FIELD(&data_006173F0, u8 ***, 0x48)) + 0x580, (*M2C_FIELD(&data_006173F0, u8 ***, 0x48)) + 0x5C0);
    sub_main_001683F4(M2C_FIELD(&data_006173F0, u8 ***, 0x48), M2C_FIELD((*M2C_FIELD(&data_006173F0, u8 ***, 0x48)), s32 *, 0xD54), (*M2C_FIELD(&data_006173F0, u8 ***, 0x48)) + 0x540, (s32 *)&rec_8, arg0);
    { u8 * *g_48 = &M2C_FIELD(arg0, u8 **, 0x48); if ((*g_48) != 0) {
        u8* a_53 = (*g_48);
        { u8 ** ha = M2C_FIELD(&data_006173F0, u8 ***, 0x48); sub_main_0012B2C4(ha, 0, M2C_FIELD(a_53, s32 *, 8), M2C_FIELD(((*g_48) + 8), s32 *, 8), M2C_FIELD((*g_48), s32 *, 0x14), M2C_FIELD((*g_48), s32 *, 0x18), 0.0f, 0.0f); }
        M2C_FIELD(*M2C_FIELD(&data_006173F0, u8 ***, 0x48), s8 *, 0xD58) = 1;
        return;
    }
    M2C_FIELD(*M2C_FIELD(&data_006173F0, u8 ***, 0x48), s8 *, 0xD58) = 0; }
}
