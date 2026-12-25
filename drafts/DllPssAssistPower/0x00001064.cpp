//! DllPssAssistPower:0x00001064 sub_DllPssAssistPower_00001064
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllPssAssistPower_00000378(s32);
extern "C" s32 sub_DllPssAssistPower_00000388(...);
extern "C" s32 sub_DllPssAssistPower_00000448(s32);
extern "C" s32 sub_DllPssAssistPower_00000450(...);
extern "C" u32 sub_DllPssAssistPower_00000458(s32);
extern "C" s32 sub_DllPssAssistPower_00000460(...);
extern "C" s32 sub_DllPssAssistPower_00000468(s32, int, u8 *);
extern "C" s32 sub_DllPssAssistPower_000018F4(u8 *, s32, u8, float);









extern "C" void sub_DllPssAssistPower_00001064(u8 *arg0) {
    s32 temp_r0;
    u32 temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_5;
    u8 *temp_r0_4;

    if ((M2C_FIELD(arg0, s32 *, 0x98) != 0) && (M2C_FIELD(arg0, u8 *, 0xA5) != 1)) {
        temp_r0 = sub_DllPssAssistPower_00000448(M2C_FIELD(arg0, s32 *, 0x98));
        if (temp_r0 != 0) {
            if (temp_r0 != 7) {
                sub_DllPssAssistPower_00000450(M2C_FIELD(arg0, s32 *, 0x90));
                return;
            }
            if (M2C_FIELD(arg0, u8 ***, 0x94) != 0) {
                temp_r0_2 = sub_DllPssAssistPower_00000458(M2C_FIELD(arg0, s32 *, 0x98));
                if (M2C_FIELD(arg0, u8 *, 0x19C) != 0) {
                    temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x94);
                    M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32), 8)(temp_r0_3, sub_DllPssAssistPower_00000460(M2C_FIELD(arg0, s32 *, 0x8C), (u8) (temp_r0_2 + M2C_FIELD(arg0, u8 *, 0x19D))));
                    return;
                }
                if ((u32) M2C_FIELD(arg0, u32 *, 0x198) > temp_r0_2) {
                    temp_r0_4 = arg0 + (temp_r0_2 * 0xC);
                    if (!(M2C_FIELD(temp_r0_4, u8 *, 0xC8) != 1)) {
                      temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x94);
                      M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, u8), 8)(temp_r0_5, M2C_FIELD(temp_r0_4, u8 *, 0xC0));
                    }
                    else {
                        M2C_FIELD(arg0, u8 *, 0x19D) = (u8) M2C_FIELD(temp_r0_4, u8 *, 0xC0);
                        M2C_FIELD(arg0, u8 *, 0x19C) = 1U;
                        sub_DllPssAssistPower_00000468(M2C_FIELD(arg0, s32 *, 0x98), 0, arg0 + 0x1A4);
                        if (!(M2C_FIELD(arg0, u8 *, 0xA5) != 1)) {
                            if (M2C_FIELD(arg0, s32 *, 0x9C) != 0) {
                                sub_DllPssAssistPower_00000388(*(u32 *)((u8 *)arg0 + 0x9C));
                                _ZdlPv();
                                M2C_FIELD(arg0, s32 *, 0x9C) = 0;
                            }
                            M2C_FIELD(arg0, s8 *, 0x19E) = 0;
                        } else {
                            M2C_FIELD(arg0, s8 *, 0x19E) = 1;
                            M2C_FIELD(arg0, s8 *, 0x19F) = 0;
                        }
                        if (M2C_FIELD(arg0, s32 *, 0x98) != 0) {
                            sub_DllPssAssistPower_00000378(M2C_FIELD(arg0, s32 *, 0x98));
                            _ZdlPv();
                            M2C_FIELD(arg0, s32 *, 0x98) = 0;
                        }
                        sub_DllPssAssistPower_000018F4(arg0, M2C_FIELD(arg0, s32 *, 0x80), M2C_FIELD((temp_r0_4 + 0xC0), u8 *, 8), 0.0f);
                        return;
                    }
                }
            }
        } else {
            sub_DllPssAssistPower_00000450(M2C_FIELD(arg0, s32 *, 0x90), 1);
        }
    }
}
