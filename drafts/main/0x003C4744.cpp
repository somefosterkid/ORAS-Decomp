//@flags: fpregNoai
//! 0x003C4744 sub_main_003C4744
#include "types.h"
#include "HeapNew.h"
#include "RemovedCall.h"
#include "Unk_main_vtable_005DED34.h"
#include "Unk_main_vtable_005DED90.h"
#include "main/Unk_main_Joint_005DED90.h"

// kept for its caller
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


extern "C" s32 sub_main_0012BB30(...);

extern "C" void _Z12sub_001235A8jPv(s32 arg0, u8 **arg1) {
    sub_main_0012BB30(arg1, arg0, M2C_FIELD(*arg1, s32 (**)(u8 **), 0x1C)(arg1), 1);
}

extern "C" const char data_00595D40[];  // "Replace"
extern "C" s32 sub_main_003ADA70(Unk_main_JointSet_003ADA70 *self, const Unk_main_JointData_003ADA70 *data,
                                 void *arg);

static __forceinline Unk_main_Joint_003ADA70 *StepJoint(Unk_main_Joint_003ADA70 *joint, s32 bytes) {
    return reinterpret_cast<Unk_main_Joint_003ADA70 *>(reinterpret_cast<u8 *>(joint) + bytes);
}
static __forceinline Unk_main_Joint_005DED90 *StepJoint(Unk_main_Joint_005DED90 *joint, s32 bytes) {
    return reinterpret_cast<Unk_main_Joint_005DED90 *>(reinterpret_cast<u8 *>(joint) + bytes);
}
static __forceinline Unk_main_Joint_003ADA70 *GetJoint(Unk_main_vtable_005DED34 *self, s32 index) {
    if (index < self->m_48) {
        return StepJoint(self->m_40, index * self->m_4c);
    }
    return self->m_40;
}
static __forceinline Unk_main_Joint_005DED90 *GetJoint(Unk_main_vtable_005DED90 *self, s32 index) {
    if (index < self->m_48) {
        return StepJoint(self->m_40, index * self->m_4c);
    }
    return self->m_40;
}
static __forceinline Unk_main_Joint_003ADA70 *FindSubtreeEnd(Unk_main_vtable_005DED34 *self,
                                                             Unk_main_Joint_003ADA70 *top) {
    Unk_main_Joint_003ADA70 *end = 0;
    Unk_main_Joint_003ADA70 *joint = top + 1;
    Unk_main_Joint_003ADA70 *root = self->m_40;
    for (s32 i = joint - root; i < self->m_48; i++) {
        Unk_main_Joint_003ADA70 *parent;
        for (parent = joint->m_b4; parent != top; parent = parent->m_b4) {
            if (parent == 0) {
                end = joint;
                break;
            }
        }
        if (parent == 0) {
            break;
        }
        joint = StepJoint(joint, self->m_4c);
    }
    return end != 0 ? end : root;
}
static __forceinline void InitReplace(Unk_main_vtable_005DED34 *replace, Unk_main_vtable_005DED90 *self, s32 slot) {
    sub_main_003ADA70(replace, self->m_30, self->m_3c);
    replace->m_67 = slot;
}
static __forceinline void SetFrame(Unk_main_vtable_005DED34 *self, f32 frame) {
    self->m_18 = self->m_14;
    self->m_14 = frame;
    self->m_20 = 0.0f;
}

static __forceinline void Piece1(Unk_main_vtable_005DED34 *replace, f32 frame, f32 val1, f32 val1_1) { replace -> m_14 = frame ; replace -> m_20 = val1 ; replace -> m_5c = val1_1 ; }
static __forceinline void Step1(Unk_main_vtable_005DED90 *self, Unk_main_vtable_005DED34 *replace, s32 count, Unk_main_Joint_005DED90 *base, s32 stop, Unk_main_Joint_005DED90 *joint) {
    Unk_main_Joint_005DED90 *last;
    last = (stop != 0) ? count > stop ? StepJoint(base, stop * self->m_4c) : base : StepJoint(base, count * self->m_4c);
    for (; joint < last; joint = StepJoint(joint, self->m_4c)) {
        joint->m_114 = replace;
    }
}
static __forceinline void Step2(f32 blend, f32 frame, Unk_main_vtable_005DED34 *replace) {
    if (0.0f <= frame) {
        SetFrame(replace, frame);
    } else {
        replace->m_20 = 1.0f;
    }
    replace->m_5c = blend;
}
extern "C" Unk_main_vtable_005DED34 *sub_main_003C4744(Unk_main_vtable_005DED90 *self, s32 slot, u32 id, u8 a3,
                                                       u8 a4, f32 blend, f32 frame) {
    Unk_main_vtable_005DED90 * self_self = self;
    s32 i;
    Unk_main_vtable_005DED34 *replace;
    for (i = 0; i < 8; i++) {
        replace = self_self->m_e4[i];
        if (replace != 0 && replace->m_67 == slot) {
            if (replace->m_64 < 2 && replace->m_4a == id) {
                if (frame >= 0.0f) {
                    if (replace->m_14 == frame) {
                        return replace;
                    }
                    f32 previous = replace->m_14;
                    Piece1(replace, frame, 0.0f, 8.0f);
                    replace->m_18 = previous;
                }
                replace->m_60 = 0.0f;
                return replace;
            }
            break;
        }
    }
    if (i == 8) {
        for (i = 0; i < 8; i++) {
            replace = self_self->m_e4[i];
            if (replace == 0) {
                replace = new (self_self->m_3c) Unk_main_vtable_005DED34;
                InitReplace(replace, self_self, slot);
                break;
            }
        }
        if (i == 8) {
            sub_removed("...", "...", 1791, data_00595D40);
            sub_removed("...");
            return 0;
        }
    }
    if (!replace->vf6(id)) {
        sub_removed("...", "...", 1795, data_00595D40);
        sub_removed("...");
        return 0;
    }
    replace->m_66 = a4;
    replace->m_65 = a3;
    Step2(blend, frame, replace);
    replace->m_60 = 0.0f;
    self_self->m_140 |= 0x100;
    s32 slotIndex = i;
    Unk_main_Joint_003ADA70 *start = GetJoint(replace, slot);
    replace->m_54 = start;
    Unk_main_Joint_003ADA70 *end = FindSubtreeEnd(replace, start);
    replace->m_58 = end;
    replace->m_64 = 1;
    s32 first = start->m_c4;
    s32 count = self_self->m_48;
    Unk_main_Joint_005DED90 *base = self_self->m_40;
    s32 stop = end->m_c4;
    Unk_main_Joint_005DED90 *joint = count > first ? StepJoint(base, first * self_self->m_4c) : base;
    Unk_main_Joint_005DED90 *last;
    Step1(self, replace, count, base, stop, joint);
    self_self->m_e4[slotIndex] = replace;
    return replace;
}
