//@flags: fpreg
//! DllField:0x00008F54 sub_DllField_00008F54
#include "types.h"
#include "DllField/Unk_DllField_struct_00008F54_A1.h"
#include "DllField/Unk_DllField_0000EDBC.h"
#include "Unk_FieldUnit_0016BD7C.h"
#include "Unk_Key16_0016BD7C.h"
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

extern "C" bool sub_DllField_000005B0(Unk_FieldUnit_0016BD7C *unit);
extern "C" u32 sub_DllField_000005B8(Unk_FieldUnit_0016BD7C *unit);
extern "C" u32 sub_DllField_000005C0(Unk_FieldUnit_0016BD7C *unit);
extern "C" bool sub_DllField_000005D0(Unk_FieldUnit_0016BD7C *unit);
extern "C" Unk_Key16_0016BD7C sub_DllField_000005A0(Unk_FieldUnit_0016BD7C *unit);
extern "C" s32 sub_DllField_00000328(s32 a0, s32 a1, s32 a2, s32 a3);

static inline void Set933B0(Unk_DllField_0000EDBC_View *view, Unk_Key16_0016BD7C key, bool on) {
    sub_DllField_000933B0(view, key, on);
}

static inline void Set93298(Unk_DllField_0000EDBC_View *view, Unk_Key16_0016BD7C key, bool on) {
    sub_DllField_00093298(view, key, on);
}

static inline void Set0B1C0(Unk_DllField_0000EDBC_View *view, Unk_Key16_0016BD7C key, u32 value) {
    sub_DllField_0000B1C0(view, key, value);
}

static inline void Set0B8C0(Unk_DllField_0000EDBC_View *view, Unk_Key16_0016BD7C key) {
    sub_DllField_0000B8C0(view, key);
}

static inline void Set0C7B8(Unk_DllField_0000EDBC_View *view, Unk_Key16_0016BD7C key, bool a, bool b) {
    sub_DllField_0000C7B8(view, key, a, b);
}

static inline void Value(Unk_DllField_0000EDBC_View *view, Unk_FieldUnit_0016BD7C *unit) {
    if (sub_DllField_000005B0(unit)) {
        u32 value = sub_DllField_000005B8(unit);
        Set0B1C0(view, sub_DllField_000005A0(unit), value);
    }
}

static inline void Mode(Unk_DllField_0000EDBC_View *view, Unk_FieldUnit_0016BD7C *unit) {
    bool b;
if (sub_DllField_000005B0(unit)) {
        bool a = sub_DllField_000005C0(unit) >= 0x35;
        b = true;
        u32 kind = sub_DllField_000005C0(unit);
        if (kind == 6 || kind == 7 || kind == 8) {
            a = true;
            b = false;
        }
        Unk_Key16_0016BD7C key = sub_DllField_000005A0(unit);
        Set0C7B8(view, key, a, b);
    }
}

static inline void Shadow(Unk_DllField_0000EDBC_View *view, Unk_FieldUnit_0016BD7C *unit) {
    if (sub_DllField_000005B0(unit)) {
        u32 kind = sub_DllField_000005C0(unit);
        switch (kind) {
        case 39:
        case 41:
        case 42:
            Set933B0(view, sub_DllField_000005A0(unit), true);
            return;
        }
    }
    Set933B0(view, sub_DllField_000005A0(unit), false);
}

static inline void Effect(Unk_DllField_0000EDBC_View *view, Unk_FieldUnit_0016BD7C *unit) {
    if (sub_DllField_000005B0(unit)) {
        u32 kind = sub_DllField_000005C0(unit);
        if (kind == 0x2e || kind == 0x30 || kind == 0x31 || kind == 0x33) {
            Set93298(view, sub_DllField_000005A0(unit), true);
            return;
        }
    }
    Set93298(view, sub_DllField_000005A0(unit), false);
}

extern "C" void sub_DllField_00008F54(Unk_DllField_struct_00008F54_A1 *self,
                                      Unk_DllField_0000EDBC_View *view, Unk_FieldUnit_0016BD7C *unit)
{
    Unk_DllField_struct_00008F54_A1 *self_c = self;
    bool flag = M2C_FIELD(self_c, s32 *, 0x2c) == 0;
    Value(view, unit);
    Mode(view, unit);
    sub_DllField_000005C8(M2C_FIELD(self_c, Unk_DllField_0000EDBC **, 4)->m_9C);
    Shadow(view, unit);
    Effect(view, unit);
    if (sub_DllField_000005C0(unit) == 3 && sub_DllField_000005B0(unit) && sub_DllField_000005D0(unit)) {
        if (flag) {
            sub_DllField_00000328(0x60033, 0, -1, 0);
        }
        Set0B8C0(view, sub_DllField_000005A0(unit));
        if (flag) {
            flag = false;
        }
    }
    if (sub_DllField_0000EC58(M2C_FIELD(self_c, Unk_DllField_0000EDBC **, 4), view, unit, flag) != 0) {
        flag = false;
    }
    if (sub_DllField_0000EAF8(M2C_FIELD(self_c, Unk_DllField_0000EDBC **, 4), view, unit, flag) != 0) {
        flag = false;
    }
    if (M2C_FIELD(self_c, s32 *, 0x2c) == 0 && !flag) {
        M2C_FIELD(self_c, s32 *, 0x2c) = 0x1e;
    }
}
