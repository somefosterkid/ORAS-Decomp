//! DllField:0x0007CB64 sub_DllField_0007CB64
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllField/Unk_DllField_Enc7DA.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DD974.h"
#include "Unk_main_vtable_005E1930.h"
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


extern "C" s32 sub_DllField_00004248(s32, s32, int, int, s32);
extern "C" void sub_DllField_0007C7F4(Unk_DllField_Enc7DA *self, Unk_DllField_Enc7DA *, s32);
extern "C" void sub_DllField_0007CA74(Unk_DllField_Enc7DA *self, s32, s32, s32);

extern u8 data_DllField_000F38E4[];

extern "C" void sub_DllField_0007CB64(Unk_DllField_Enc7DA *self, s32 arg1, Unk_DllField_Enc7DA *arg2) {
    const u8 *rec = data_DllField_000F38E4 + arg1 * 4 - 4;
    u8 kind;
    u8 **obj;
    if (arg1 == 2 || arg1 == 3 || arg1 == 4 || arg1 == 7) {
        sub_DllField_0007C7F4(self, arg2, 0);
    }
    f32 zero = 0.0f;
    kind = rec[0];
    if (kind != 8) {
        sub_DllField_0007CA74(self, 0, kind, 0);
        obj = M2C_FIELD(self, u8 ***, 0x15C);
        M2C_FIELD(*obj, s32 (**)(u8 **, s32, f32), 0xD4)(obj, 0, 1.0f);
        obj = M2C_FIELD(self, u8 ***, 0x15C);
        M2C_FIELD(*obj, s32 (**)(u8 **, s32, f32), 0xCC)(obj, 0, zero);
        obj = M2C_FIELD(self, u8 ***, 0x15C);
        M2C_FIELD(*obj, s32 (**)(u8 **, s32), 0x48)(obj, 1);
    } else {
        obj = M2C_FIELD(self, u8 ***, 0x15C);
        M2C_FIELD(*obj, s32 (**)(u8 **, s32), 0x48)(obj, 0);
    }
    kind = rec[1];
    if (kind != 8) {
        sub_DllField_0007CA74(self, 0, kind, 1);
        obj = M2C_FIELD(self, u8 ***, 0x15C);
        M2C_FIELD(*obj, s32 (**)(u8 **, s32, f32), 0xD4)(obj, 1, 1.0f);
        obj = M2C_FIELD(self, u8 ***, 0x15C);
        M2C_FIELD(*obj, s32 (**)(u8 **, s32, f32), 0xCC)(obj, 1, zero);
    }
    kind = rec[2];
    if (kind != 8) {
        sub_DllField_0007CA74(self, 1, kind, 0);
        obj = M2C_FIELD(self, u8 ***, 0x160);
        M2C_FIELD(*obj, s32 (**)(u8 **, s32, f32), 0xD4)(obj, 0, 1.0f);
        obj = M2C_FIELD(self, u8 ***, 0x160);
        M2C_FIELD(*obj, s32 (**)(u8 **, s32, f32), 0xCC)(obj, 0, zero);
        obj = M2C_FIELD(self, u8 ***, 0x160);
        M2C_FIELD(*obj, s32 (**)(u8 **, s32), 0x48)(obj, 1);
    } else {
        obj = M2C_FIELD(self, u8 ***, 0x160);
        M2C_FIELD(*obj, s32 (**)(u8 **, s32), 0x48)(obj, 0);
    }
    kind = rec[3];
    if (kind != 8) {
        sub_DllField_0007CA74(self, 1, kind, 1);
        obj = M2C_FIELD(self, u8 ***, 0x160);
        M2C_FIELD(*obj, s32 (**)(u8 **, s32, f32), 0xD4)(obj, 1, 1.0f);
        obj = M2C_FIELD(self, u8 ***, 0x160);
        M2C_FIELD(*obj, s32 (**)(u8 **, s32, f32), 0xCC)(obj, 1, zero);
    }
    sub_DllField_00004248(M2C_FIELD(self, s32 *, 0), arg1, -1, -1, -1);
    return;
}
