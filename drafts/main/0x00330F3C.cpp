//! 0x00330F3C sub_main_00330F3C
#include "types.h"
#include "armintr.h"
#include "main/sub_main_00330F3C.h"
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

// the ADC-style clamp of the sound's priority: usat(byte + s32, 7)
static __forceinline s32 Piece1(u8 v1_1, s32 v2_1) { return __usat(v1_1 + v2_1, 7); }

// walks the player's list of sounds (sentinel at +0x4) and returns the sound with the lowest value
extern "C" Unk_main_vtable_005DC398 *sub_main_00330F3C(Unk_SoundPlayerLimit *player, s32 playable, s32 count) {
    u8 *var_r1;
    Unk_main_vtable_005DC398 *var_r0;
    s32 var_r3;
    var_r3 = 0x80;
    s32 temp_r2;
    var_r1 = M2C_FIELD(player, u8 **, 4);
    var_r0 = 0;
    for (;;) {
        s32 h1 = 4;
        u8 * h2 = (u8 *)player + h1;
        if (var_r1 != (h2)) {
            temp_r2 = Piece1(M2C_FIELD(var_r1, u8 *, -0x73), M2C_FIELD(var_r1, s32 *, -0xBC));
            if (var_r3 > temp_r2) {
                // the node sits at +0x10C of the sound object
                var_r3 = temp_r2;
                u8 * h0 = var_r1 - 0x10C;
                var_r0 = (Unk_main_vtable_005DC398 *)(h0);
            }
            var_r1 = M2C_FIELD(var_r1, u8 **, 0);
        } else {
            break;
        }
    }
    return var_r0;
}
