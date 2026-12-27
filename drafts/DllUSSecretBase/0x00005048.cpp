//@flags: fpreg
//! DllUSSecretBase:0x00005048 sub_DllUSSecretBase_00005048
#include "types.h"
#include "proto/sub_DllUSSecretBase_00000338.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_0000781C_Arg0.h"
#include "DllUSSecretBase/Unk_SecretBaseIconList.h"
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

extern "C" void sub_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);
extern "C" void sub_DllUSSecretBase_00007B48(Unk_sub_DllUSSecretBase_0000781C_Arg0 *list, Unk_sub_DllUSSecretBase_0000781C_Arg1 *area, u32 type, Unk_sub_DllUSSecretBase_0000781C_Arg1 **out, u32 *count);
extern "C" void sub_DllUSSecretBase_000079B4(Unk_SecretBaseIconList *self, Unk_sub_DllUSSecretBase_0000781C_Arg1 *area, Unk_sub_DllUSSecretBase_0000781C_Arg1 **items, u32 count);

// the tile rectangle (x, y, width, height) of an object of the given type holds the point (x, y)
static __forceinline bool TileHit(const Unk_sub_DllUSSecretBase_0000781C_Obj *obj, u8 type, u32 x, u32 y) {
    if (obj->m_38 != type) {
        return false;
    }
    if (obj->m_3a > x) {
        return false;
    }
    if (x >= obj->m_3a + obj->m_3e) {
        return false;
    }
    if (y < obj->m_3c) {
        return false;
    }
    return y < obj->m_3c + obj->m_40;
}

// the list the caller fills: header words, 25 entries of 12 bytes, then a u16 terminator
static __forceinline void ResetList(Unk_SecretBaseIconList *out) {
    Unk_SecretBaseIconList *out_s = out;
    u8 *entry = (u8 *)out + 0x14;
    M2C_FIELD(out, u32 *, 4) = 0;
    M2C_FIELD(out_s, s16 *, 8) = 0;
    M2C_FIELD(out_s, s16 *, 0xA) = 0;
    M2C_FIELD(out_s, f32 *, 0xC) = 0.0f;
    M2C_FIELD(out_s, s8 *, 0x10) = 9;
    for (u32 i = 0; i < 25; i++) {
        M2C_FIELD(entry, s16 *, 0) = 0;
        M2C_FIELD(entry, s16 *, 2) = 0;
        { s8 *at_7 = &M2C_FIELD(entry, s8 *, 4); *at_7 = 9; }
        M2C_FIELD(entry, s32 *, 8) = 0;
        entry += 12;
    }
    M2C_FIELD(out_s, s16 *, 0x140) = 0;
}

static inline Unk_SecretBaseIconList * Forms_DllUSSecretBase_00005048(Unk_SecretBaseIconList *out) {
    ResetList(out);
    return out;
}
extern "C" Unk_SecretBaseIconList *sub_DllUSSecretBase_00005048(Unk_sub_DllUSSecretBase_0000781C_Arg0 *list, u32 x, u32 y, Unk_SecretBaseIconList *out) {
    Unk_sub_DllUSSecretBase_0000781C_Arg1 *areas[27];
    for (u32 n = 3; n != 0; n--) {
        u8 type = static_cast<u8>(n - 1);
        u32 found = 0;
        Unk_sub_DllUSSecretBase_0000781C_Slot *slot = list->m_4;
        for (u32 i = 0; i < list->m_8; i++, slot++) {
            Unk_sub_DllUSSecretBase_0000781C_Arg1 *area = slot->m_4;
            if (area != 0 && slot->m_0 == 0) {
                if (TileHit(area->m_4, type, x, y)) {
                    areas[found] = area;
                    found++;
                }
            }
        }
        switch (found) {
        case 0:
            continue;
        }
        if (found == 1) {
            Unk_sub_DllUSSecretBase_0000781C_Arg1 *area = areas[0];
            if (type == 0) {
                sub_DllUSSecretBase_000079B4(out, area, 0, 0);
                return out;
            }
            Unk_sub_DllUSSecretBase_0000781C_Obj *obj = area->m_4;
            if (M2C_FIELD(obj, void **, 0x44) == 0) {
                s32 kept = 0;
                sub_DllUSSecretBase_000001B0(kept, kept, 0);
            } else if (sub_DllUSSecretBase_00000338(obj->m_4) != 2) {
            } else if (type == 1) {
                s32 kept_2 = 2;
                sub_DllUSSecretBase_00007B48(list, area, kept_2, areas, &found);
                switch (found) {
                case 0:
                    sub_DllUSSecretBase_000079B4(out, area, 0, 0);
                    break;
                default:
                    sub_DllUSSecretBase_000079B4(out, area, areas, static_cast<u16>(found));
                    return out;
                }
                return out;
            }
            if (type >= 3) {
                sub_DllUSSecretBase_000079B4(out, area, 0, 0);
                return out;
            }
            Unk_sub_DllUSSecretBase_0000781C_Arg1 * area_in = area;
            sub_DllUSSecretBase_00007B48(list, area_in, static_cast<u8>(type + 1), areas, &found);
            if (found != 0) {
                ResetList(out);
            } else {
                sub_DllUSSecretBase_000079B4(out, area_in, 0, 0);
            }
            return out;
        }
        ResetList(out);
        return out;
    }
    return Forms_DllUSSecretBase_00005048(out);
}
