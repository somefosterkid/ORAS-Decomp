//@flags: fpreg
//! DllBattle:0x0002D15C sub_DllBattle_0002D15C
#include "types.h"
#include "Vec3.h"
#include "DllBattle/SmallOwned.h"
#include "DllBattle/Btl_Slots2D15C.h"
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

extern "C" s32 sub_DllBattle_00000B10(void *p, s32 id, f32 *out);
extern "C" s32 sub_DllBattle_00000B18(void *p, const char *name, f32 *out);
extern "C" s32 sub_DllBattle_0002D68C(Unk_DllBattle_vtable_000E5474 *self, s32 part, f32 *out);
extern "C" void sub_DllBattle_0007413C(f32 *z, f32 *x, f32 angle);

static __forceinline bool Ask1(Unk_DllBattle_vtable_000E5474 *self) {
    if (self->m_194 == 0) {
        return true;
    }
    return false;
}

extern "C" s32 sub_DllBattle_0002D15C(Unk_DllBattle_vtable_000E5474 *self, s32 part, Vec3 *out) {
    u8 *sub = reinterpret_cast<u8 *>(self) + 0x100;
    if (!Ask1(self)) {
        return sub_DllBattle_0002D68C(self, part, &out->x);
    }
    s32 found = 0;
    s32 fallback = 6;
    switch (part) {
    case 0:
        *out = *reinterpret_cast<Btl_Slots2D15C *>(self)->vf2();
        found = 1;
        break;
    case 1:
    case 2:
        {
            u32 id = (u8)self->m_c0;
            if (id - 8 >= 8) {
                u8 *data = M2C_FIELD(self, u8 **, 0xB8);
                if (M2C_FIELD(data, u8 *, 0x74D) != 0) {
                    id = M2C_FIELD(data, u32 *, 0x75C);
                }
            }
            switch (id) {
            case 8:
                found = sub_DllBattle_00000B10(self->m_child164, 0xB, &out->x);
                break;
            case 9:
                found = sub_DllBattle_00000B10(self->m_child164, 0xC, &out->x);
                break;
            case 10:
                found = sub_DllBattle_00000B10(self->m_child164, 0xD, &out->x);
                break;
            case 11:
                found = sub_DllBattle_00000B10(self->m_child164, 0xE, &out->x);
                break;
            case 12:
                found = sub_DllBattle_00000B10(self->m_child164, 0xF, &out->x);
                break;
            case 13:
                found = sub_DllBattle_00000B10(self->m_child164, 0x10, &out->x);
                break;
            case 14:
                found = sub_DllBattle_00000B10(self->m_child164, 0x11, &out->x);
                break;
            case 15:
                found = sub_DllBattle_00000B10(self->m_child164, 0x12, &out->x);
                break;
            }
            break;
        }
    case 3:
        found = reinterpret_cast<Btl_Slots2D15C *>(self)->vf39("Waist", out, 0);
        if (found == 0) {
            found = sub_DllBattle_00000B10(self->m_child164, 5, &out->x);
        }
        break;
    case 4:
        found = sub_DllBattle_00000B10(self->m_child164, 1, &out->x);
        break;
    case 5:
        found = sub_DllBattle_00000B10(self->m_child164, 6, &out->x);
        break;
    case 6:
        found = sub_DllBattle_00000B10(self->m_child164, 0, &out->x);
        break;
    case 7:
        {
            Vec3 first;
            Vec3 second;
            first.Set(0.0f, 0.0f, 0.0f);
            second.Set(0.0f, 0.0f, 0.0f);
            found = sub_DllBattle_00000B10(self->m_child164, 2, &first.x);
            s32 other = sub_DllBattle_00000B10(self->m_child164, 3, &second.x);
            if (other == 0) {
                *out = first;
            } else {
                found |= other;
                out->x = (first.x + second.x) * 0.5f;
                out->y = (first.y + second.y) * 0.5f;
                out->z = (first.z + second.z) * 0.5f;
            }
            fallback = 0;
            break;
        }
    case 8:
        found = sub_DllBattle_00000B10(self->m_child164, 4, &out->x);
        fallback = 0;
        break;
    case 9:
        found = sub_DllBattle_00000B18(self->m_child164, "Horn01", &out->x);
        break;
    case 10:
        Unk_DllBattle_vtable_000E5474 * self_in = self;
        found = sub_DllBattle_00000B18(self_in->m_child164, "Tail01", &out->x);
        break;
    case 11:
        found = sub_DllBattle_00000B10(self->m_child164, 7, &out->x);
        break;
    case 12:
        found = sub_DllBattle_00000B10(self->m_child164, 8, &out->x);
        break;
    case 13:
        found = sub_DllBattle_00000B10(self->m_child164, 9, &out->x);
        break;
    case 14:
        found = sub_DllBattle_00000B10(self->m_child164, 0xA, &out->x);
        break;
    case 15:
        found = sub_DllBattle_00000B10(self->m_child164, 5, &out->x);
        break;
    }
    if (M2C_FIELD(sub, u16 *, 0x70) == 0x180 && M2C_FIELD(sub, u16 *, 0x72) == 1 && part == 0xF) {
        Vec3 offset;
        offset.Set(0.0f, 30.0f, 70.0f);
        sub_DllBattle_0007413C(&offset.z, &offset.x, reinterpret_cast<Btl_Slots2D15C *>(self)->vf20());
        out->x += offset.x;
        out->y += offset.y;
        out->z += offset.z;
    }
    if (M2C_FIELD(sub, u16 *, 0x70) == 0x12E && M2C_FIELD(sub, u16 *, 0x72) == 1 && part == 5) {
        Vec3 offset;
        offset.Set(0.0f, 0.0f, 35.0f);
        sub_DllBattle_0007413C(&offset.z, &offset.x, reinterpret_cast<Btl_Slots2D15C *>(self)->vf20());
        out->x += offset.x;
        out->y += offset.y;
        out->z += offset.z;
    }
    if (found != 0) {
        return 1;
    }
    if (sub_DllBattle_00000B10(self->m_child164, fallback, &out->x) == 0) {
        *out = *reinterpret_cast<Btl_Slots2D15C *>(self)->vf2();
    }
    return 0;
}
