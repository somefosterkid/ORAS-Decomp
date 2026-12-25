//@flags: fpreg
//! DllBattle:0x000336DC sub_DllBattle_000336DC
#include "types.h"
#include "DllBattle/Unk_DllBattle_this_00034320.h"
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


extern "C" u8 *sub_DllBattle_000001E8(u32 size, void* heap, s32);
extern "C" s32 sub_DllBattle_00000A80(...);
extern "C" s32 sub_DllBattle_00000A88(...);
extern "C" s32 sub_DllBattle_00000A90(...);
extern "C" s32 sub_DllBattle_00033F64(...);
extern "C" s32 sub_DllBattle_000340A4(...);
extern "C" s32 sub_DllBattle_00034320(...);
extern "C" s32 sub_DllBattle_00063924(...);
extern "C" u8 *sub_DllBattle_00063B34(u8 *, u8 *, s32);
extern "C" s32 sub_DllBattle_00063B80(...);










extern "C" void sub_DllBattle_000336DC(u8 *arg0) {
    s32 var_r2;
    s32 temp_r0_3;
    void *temp_r1_2;
    s32 temp_r2;
    s32 temp_r5;
    s32 var_r5;
    s32 var_r6;
    u8 **temp_r0_4;
    u8 *temp_r0;
    u8 *var_r0;
    var_r6 = 0;
    temp_r2 = M2C_FIELD(arg0, s32 *, 0xD8);
    temp_r0 = M2C_FIELD(arg0, u8 **, 0xB0);
    temp_r0 += 0x1C;
    void *heap = M2C_FIELD(temp_r0, void **, 0);
    temp_r5 = M2C_FIELD(temp_r0, s32 *, 0x1D0);
    for (var_r6 = 0; var_r6 < temp_r2; var_r6++) {
        void *temp_r1;
        s32 temp_r0_2;
        if (M2C_FIELD(arg0, Unk_DllBattle_owner_00034320 **, 0xB4)[var_r6].m_04 == 0) {
            var_r0 = sub_DllBattle_000001E8(0x160, heap, temp_r2);
            if (var_r0 != 0) {
                {
                    u8 * *g_b0 = &M2C_FIELD(arg0, u8 **, 0xB0);
                    var_r0 = sub_DllBattle_00063B34(var_r0, (*g_b0), var_r6);
                }
            }
            M2C_FIELD(arg0, Unk_DllBattle_owner_00034320 **, 0xB4)[var_r6].m_08 = (Unk_DllBattle_target_00034320 *)var_r0;
            M2C_FIELD(var_r0, s8 *, 0x138) = 1;
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xD4);
            if (temp_r0_2 == 1) {
                var_r2 = 0x480;
            } else if (temp_r0_2 == 2) {
                var_r2 = 0x10400;
            } else {
                var_r2 = 0x8400;
            }
            sub_DllBattle_00063924(M2C_FIELD(arg0, Unk_DllBattle_owner_00034320 **, 0xB4)[var_r6].m_08, M2C_FIELD(arg0, void **, 0xB8), var_r2);
            u8 *arg0_s200 = arg0 + 0x200;
            {
                u8 * *g_b0 = &M2C_FIELD(arg0, u8 **, 0xB0);
                if ((M2C_FIELD((*g_b0), u8 *, 0xED) != 0) && (M2C_FIELD(arg0_s200, u8 *, 0x24) != 0)) {
                    sub_DllBattle_00000A90(temp_r5, M2C_FIELD(M2C_FIELD(arg0, Unk_DllBattle_owner_00034320 **, 0xB4)[var_r6].m_08, s32 *, 0xF4), 1, -1);
                }
                if (M2C_FIELD(arg0_s200, u8 *, 0x25) != 0) {
                    temp_r0_3 = sub_DllBattle_00000A80(M2C_FIELD(M2C_FIELD(arg0, Unk_DllBattle_owner_00034320 **, 0xB4)[var_r6].m_08, s32 *, 0xF4));
                    var_r5 = 0;
                    while (temp_r0_3 > var_r5) {
                        sub_DllBattle_00000A88(M2C_FIELD(M2C_FIELD(arg0, Unk_DllBattle_owner_00034320 **, 0xB4)[var_r6].m_08, s32 *, 0xF4), var_r5, 0xB);
                        var_r5 += 1;
                    }
                }
                if (M2C_FIELD(arg0_s200, u8 *, 0x26) != 0) {
                    temp_r0_4 = (u8 **)M2C_FIELD(arg0, Unk_DllBattle_owner_00034320 **, 0xB4)[var_r6].m_08;
                    M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32), 0xA8)(temp_r0_4, 1);
                }
                sub_DllBattle_00034320(arg0, &M2C_FIELD(arg0, Unk_DllBattle_owner_00034320 **, 0xB4)[var_r6]);
                sub_DllBattle_00033F64(arg0, &M2C_FIELD(arg0, Unk_DllBattle_owner_00034320 **, 0xB4)[var_r6]);
                sub_DllBattle_000340A4(arg0, &M2C_FIELD(arg0, Unk_DllBattle_owner_00034320 **, 0xB4)[var_r6]);
                temp_r1 = M2C_FIELD(arg0, void **, 0xC0);
                if (temp_r1 != 0) {
                    sub_DllBattle_00063B80(M2C_FIELD(arg0, Unk_DllBattle_owner_00034320 **, 0xB4)[var_r6].m_08, temp_r1, 2, 0, (s32) M2C_FIELD(arg0, s8 *, 0xBC));
                }
                temp_r1_2 = M2C_FIELD(arg0, void **, 0xC8);
                if (temp_r1_2 != 0) {
                    sub_DllBattle_00063B80(M2C_FIELD(arg0, Unk_DllBattle_owner_00034320 **, 0xB4)[var_r6].m_08, temp_r1_2, 3, 1, (s32) M2C_FIELD(arg0, s8 *, 0xC4));
                }
                M2C_FIELD(arg0, Unk_DllBattle_owner_00034320 **, 0xB4)[var_r6].m_0C = 0;
                M2C_FIELD(arg0, Unk_DllBattle_owner_00034320 **, 0xB4)[var_r6].m_04 = 1;
                M2C_FIELD(arg0, Unk_DllBattle_owner_00034320 **, 0xB4)[var_r6].m_00 = var_r6;
            }
            break;
        }
    }
}
