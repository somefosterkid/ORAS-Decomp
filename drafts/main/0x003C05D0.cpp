//@flags: fpreg
//! 0x003C05D0 sub_main_003C05D0
#include <math.h>
#include "types.h"
#include "MathTypes.h"
#include "glob/Unk_data_005F5014.h"
#include "main/Unk_sub_main_003C05D0.h"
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

extern "C" void sub_main_001452B4(Mtx34 *dst, const Mtx34 *src);
extern "C" void sub_main_003A8C24(Mtx34 *mtx, f32 x, f32 y);
extern "C" void sub_main_003C00E0(Unk_003C05D0 *self);
extern "C" void sub_main_004CFFF4(const f32 *m, f32 *out, const f32 *v);
extern "C" f32 sub_main_004D49B8(Unk_003C05D0_HeightMgr *mgr, Vec3 *normal, f32 x, f32 z);
extern "C" Unk_data_005F5014 data_005F5014;
extern "C" f32 data_005A430C;

static __forceinline f32 GetHeight(Vec3 *normal, f32 x, f32 z) {
    Unk_003C05D0_HeightMgr *mgr = M2C_FIELD(&data_005F5014, Unk_003C05D0_HeightMgr **, 0xC);
    Unk_003C05D0_HeightSource *source = mgr->m_8;
    if (source != 0) {
        Vec3 * normal_in = normal;
        f32 height;
        Unk_003C05D0_HeightSource * source_in = source;
        if (source_in->vf_00(&height, normal_in, x, z)) {
            return height;
        } else {
            return data_005A430C;
        }
    }
    f32 x_in = x;
    return sub_main_004D49B8(mgr, normal, x_in, z);
}

static __forceinline f32 MinF(f32 a, f32 b) {
    return a < b ? a : b;
}

static __forceinline void SetState(Unk_003C05D0_Entry *const &entry, s32 state) {
    if (entry->m_5d != state) {
        entry->m_4c = 0.0f;
    }
    entry->m_5d = state;
}

extern "C" void sub_main_003C05D0(Unk_003C05D0 *self) {
    s32 count;
    Unk_003C05D0_Entry *entry;
    s32 i;
    Vec3 *endNormal;
    Unk_003C05D0_Node *node;
    f32 maxHeight;
    Unk_003C05D0_Node *end;
    f32 nodeY;
    f32 height;
    f32 endHeight;
    f32 offset;
    f32 endOffset;
    Unk_003C05D0_Node *parent;
    Unk_003C05D0_Node *root;
    Unk_003C05D0_Node *n;
    f32 y;
    f32 endY;
    u8 t;
    f32 zero = 0.0f;
    count = self->m_49;
    if (count == 0) {
        return;
    }
    f32 minHeight = 100000.0f;
    entry = self->m_44;
    maxHeight = -100000.0f;
    for (i = 0; i < count; i++, entry++) {
        if (entry->m_5c & 0x80) {
            node = entry->m_40;
            end = entry->m_18;
            if (node != 0) {
                endNormal = 0;
            } else {
                node = end;
                endNormal = &entry->m_34;
            }
            nodeY = node->m_30.m[1][3];
            height = GetHeight(&entry->m_34, node->m_30.m[0][3], node->m_30.m[2][3]);
            if (height == data_005A430C) {
                SetState(entry, 0);
                continue;
            }
            Unk_003C05D0_Node * h4 = end;
            endHeight = GetHeight(endNormal, h4->m_30.m[0][3], h4->m_30.m[2][3]);
            if (endHeight == data_005A430C) {
                SetState(entry, 0);
                continue;
            }
            if (self->m_148 == 0) {
                offset = node->m_0.m[1][3];
                endOffset = end->m_0.m[1][3];
            } else {
                parent = node->m_b4;
                root = self->m_40;
                offset = root->m_0.m[1][3];
                for (n = node; n != root; n = parent, parent = parent->m_b4) {
                    s32 h2 = 0;
                    Vec3 pos;
                    f32 * arg1_1 = &pos.x;
                    sub_main_004CFFF4(&parent->m_30.m[h2][h2], arg1_1, n->m_b0);
                    offset += pos.y;
                }
                endOffset = end->m_30.m[1][3] - node->m_30.m[1][3] + offset;
            }
            offset -= self->m_40 != 0 ? self->m_40->m_b0[1] : 0.0f;
            Mtx34 mtx;
            sub_main_001452B4(&mtx, &node->m_0);
            sub_main_003A8C24(&mtx, entry->m_54, entry->m_58);
            if (self->m_4a == 0x67 || (offset <= entry->m_48 * 1.3f && fabsf(mtx.m[2][2] - 1.0f) <= 0.3f)) {
                y = height + offset;
                if (height < minHeight) {
                    minHeight = MinF(height, minHeight);
                }
                f32 h3 = height;
                if (maxHeight < h3) {
                    maxHeight = h3;
                }
                endY = endHeight + endOffset;
                SetState(entry, 2);
                f32 h0 = y;
                entry->SetHeights(h0, endY);
            } else {
                y = height + offset;
                s8 h1 = M2C_FIELD(entry, u8 *, 0x5D);
                t = h1;
                if (nodeY - y < 1.0f) {
                    endY = endOffset + endHeight;
                    SetState(entry, 1);
                    entry->SetHeights(y, endY);
                } else {
                    SetState(entry, 0);
                }
            }
        }
    }
    sub_main_003C00E0(self);
}
