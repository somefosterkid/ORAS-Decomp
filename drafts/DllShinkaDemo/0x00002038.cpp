//! DllShinkaDemo:0x00002038 sub_DllShinkaDemo_00002038
#include "types.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_flow_00002038_A0.h"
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

extern "C" void sub_DllShinkaDemo_00000618(u8 *, s32, s32, s32, s32);
extern "C" s16 sub_DllShinkaDemo_00000620(s32);
extern "C" s8 sub_DllShinkaDemo_00000628(s32);
extern "C" s8 sub_DllShinkaDemo_00000630(s32);
extern "C" s8 sub_DllShinkaDemo_00000638(s32);
extern "C" s32 sub_DllShinkaDemo_00000640(s32);
extern "C" u8 *sub_DllShinkaDemo_000001D0(u32 size, void *heap);
extern "C" s32 sub_DllShinkaDemo_000001D8(void *owner);
extern "C" s32 sub_DllShinkaDemo_000001E8(s32, s32);
extern "C" s32 sub_DllShinkaDemo_00000540(s32, s32);
extern "C" s32 sub_DllShinkaDemo_00000648(void *owner);
extern "C" s32 sub_DllShinkaDemo_00000650(void *owner);
extern "C" u8 *sub_DllShinkaDemo_00000B84(u8 *, u8 *, s32, s32);
extern "C" u8 *sub_DllShinkaDemo_00001688(u8 *, u8 *, s32, s32, s32, u8 *, s32, s32, s32, s32, s32);

extern "C" void sub_DllShinkaDemo_00002038(Unk_DllShinkaDemo_flow_00002038_A0 *arg0, s32 arg1) {
    u8 * h8 = (u8 *)arg0;
    if (M2C_FIELD((h8), u8 **, 8) != 0) {
        return;
    }
    sub_DllShinkaDemo_00000618((h8) + 0xC, 0x12E - (0x01000000 >> 0x18), 0x300000, 0x12E, 0x01000000);
    s32 temp_r5 = M2C_FIELD((h8), s32 *, 0x28);
    u8 sp20[0x18];
    M2C_FIELD(sp20, s32 *, 0) = 0;
    M2C_FIELD(sp20, s32 *, 4) = 0;
    M2C_FIELD(sp20, s32 *, 8) = 0;
    M2C_FIELD(sp20, s32 *, 12) = 0;
    M2C_FIELD(sp20, s32 *, 16) = 0;
    M2C_FIELD(sp20, s32 *, 20) = 0;
    M2C_FIELD(sp20, u16 *, 0) = (u16)sub_DllShinkaDemo_00000620(temp_r5);
    M2C_FIELD(sp20, u8 *, 2) = (u8)sub_DllShinkaDemo_00000628(temp_r5);
    M2C_FIELD(sp20, u8 *, 3) = (u8)sub_DllShinkaDemo_00000630(temp_r5);
    u8 * h7 = h8;
    M2C_FIELD(sp20, u8 *, 4) = (u8)sub_DllShinkaDemo_00000638(temp_r5);
    M2C_FIELD(sp20, s32 *, 8) = sub_DllShinkaDemo_00000640(temp_r5);
    M2C_FIELD(sp20, u16 *, 12) = M2C_FIELD(M2C_FIELD((h7), u8 **, 0x24), u16 *, 8);
    M2C_FIELD(sp20, u8 *, 14) = (u8)sub_DllShinkaDemo_00000628(temp_r5);
    M2C_FIELD(sp20, u8 *, 15) = (u8)sub_DllShinkaDemo_00000630(temp_r5);
    u8 * h0 = h7;
    M2C_FIELD(sp20, u8 *, 16) = (u8)sub_DllShinkaDemo_00000638(temp_r5);
    M2C_FIELD(sp20, s32 *, 20) = sub_DllShinkaDemo_00000640(temp_r5);
    u8 *var_r6;
    u8 *temp_r0 = sub_DllShinkaDemo_000001D0(0x10, M2C_FIELD((h0), void **, 0x10));
    u8 * h4 = temp_r0;
    u8 * h5 = h7;
    if (temp_r0 == 0) {
        var_r6 = 0;
    } else {
        var_r6 = h4;
        u8 *temp_r7 = (h7) + 0xC;
        void *sp1C = M2C_FIELD((h7), void **, 0);
        u8 *obj = M2C_FIELD((h5), u8 **, 0x24);
        s32 temp_sl = sub_DllShinkaDemo_000001E8(M2C_FIELD(obj, s32 *, 0), M2C_FIELD(obj, s32 *, 4));
        u8 * h2 = temp_r7;
        u8 * h1 = h2;
        u8 *sp3C = sub_DllShinkaDemo_000001D0(0x90, M2C_FIELD(h1, void **, 4));
        bool h6 = sp3C != 0;
        u8 *var_r0 = sp3C;
        if (h6) {
            s32 temp_fp = sub_DllShinkaDemo_000001D8(sp1C);
            s32 sp38 = sub_DllShinkaDemo_00000648(sp1C);
            s32 temp_r2 = sub_DllShinkaDemo_00000650(sp1C);
            s32 h3 = temp_sl;
            var_r0 = sub_DllShinkaDemo_00001688(sp3C, h2, temp_r2, sp38, temp_fp, sp20, (u16)h3, (s32)M2C_FIELD(obj, u16 *, 8), arg1, (s32)M2C_FIELD(obj, s8 *, 0x12), (s32)M2C_FIELD(obj, s8 *, 0x10));
        }
        M2C_FIELD(var_r6, u8 **, 0) = var_r0;
        u8 *var_r0_2 = sub_DllShinkaDemo_000001D0(0x18, M2C_FIELD(h2, void **, 4));
        if (var_r0_2 != 0) {
            s32 temp_r8 = sub_DllShinkaDemo_00000648(sp1C);
            var_r0_2 = sub_DllShinkaDemo_00000B84(var_r0_2, h2, sub_DllShinkaDemo_00000540(M2C_FIELD(M2C_FIELD(var_r6, u8 **, 0), s32 *, 0x18), 1), temp_r8);
        }
        M2C_FIELD(var_r6, u8 **, 4) = var_r0_2;
        M2C_FIELD(var_r6, u8 *, 0xC) = (u8)M2C_FIELD(obj, u8 *, 0x11);
        M2C_FIELD(var_r6, u8 *, 0xD) = (u8)M2C_FIELD(obj, u8 *, 0x12);
    }
    M2C_FIELD((h7), u8 **, 8) = var_r6;
}
