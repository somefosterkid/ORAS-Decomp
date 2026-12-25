//! DllBattle:0x000C2AE8 sub_DllBattle_000C2AE8
#include "types.h"
#include "InlineCopy.h"
#include "MathTypes.h"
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


extern "C" s32 sub_DllBattle_0001D92C(...);
extern "C" s32 sub_DllBattle_000511D8(...);
extern "C" s32 sub_DllBattle_00051210(...);
extern "C" s32 sub_DllBattle_0006B618(...);
extern "C" s32 sub_DllBattle_0006D88C(...);
extern "C" s32 sub_DllBattle_0006FCC0(...);
extern "C" u8 *sub_DllBattle_00071668(...);







extern s32 data_DllBattle_00011C04;

//! DllBattle:0x000C2AE8 sub_DllBattle_000C2AE8
extern "C" void sub_DllBattle_000C2AE8(s32 arg0, s32 arg1, u8 *arg2) {
    u8 sp4;
    
    
    
    

    if (sub_DllBattle_00071668(3) == arg2) {
        
        CopyBlockTo<u32, 2>((u32 *) &M2C_FIELD(&data_DllBattle_00011C04, s32 *, 0xC), (const u32 *) &M2C_FIELD((sub_DllBattle_00071668(0x40)), s32 *, 0xC));
        u8 temp_r5 = (u8) sub_DllBattle_00071668(6);
        sp4 = 0;
        s32 temp_z = temp_r5 == 0x1F;
        if (!temp_z && (sub_DllBattle_0001D92C(arg1, arg2, temp_r5, &data_DllBattle_00011C04, &sp4) != 0)) {
            if (sub_DllBattle_0006B618(0x53, 1) != 0) {
                u32 temp_r0_2 = sub_DllBattle_0006FCC0(arg1, 3, arg2);
                sub_DllBattle_00051210(temp_r0_2 + 4, 2, 0x464);
                sub_DllBattle_000511D8(temp_r0_2 + 4, arg2);
                sub_DllBattle_000511D8(temp_r0_2 + 4, temp_r5);
                sub_DllBattle_0006D88C(arg1, temp_r0_2);
            }
        } else {
            sub_DllBattle_0006B618(0x42, 1);
            if (sp4 != 0) {
                sub_DllBattle_0006B618(0x50, 1);
            }
        }
    }
}
