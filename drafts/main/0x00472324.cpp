//@flags: fpregNoai
//! 0x00472324 sub_main_00472324
#include "types.h"
#include "main/Unk_main_00472324.h"
#include "main/sub_main_0012FC88.h"

// kept for its caller
namespace u_0012FC88 {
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



extern "C" u8 *sub_main_0012FC88(u8 **arg0, u32 arg1) {
    s32 var_hi;
    u8 *temp_r2;
    u8 *var_r0;

    temp_r2 = *arg0;
    var_r0 = 0;
    var_hi = temp_r2 > 0U;
    if (temp_r2 != 0) {
        var_hi = (u32) M2C_FIELD(temp_r2, u16 *, 2) > arg1;
    }
    if (var_hi) {
        u32 ofs = (arg1 * 4) + 4;
        var_r0 = *(s32 *)(temp_r2 + ofs) + temp_r2;
    }
    return var_r0;
}
}
using ::u_0012FC88::sub_main_0012FC88;

extern "C" void *sub_main_001235A8(u32 size, Unk_main_Heap *heap);
extern "C" void sub_main_0014EA9C(u32 a, u32 b, u32 c);
extern "C" Unk_main_0039D2B8Obj *sub_main_0039D2B8(void *obj);
extern "C" void sub_main_0039D974(Unk_main_0039DE78Obj *obj, void *a1, s32 a2, s32 *a3, s32 a4, s32 a5);
extern "C" void sub_main_0039C5F4(Unk_main_0039D2B8Obj *obj, Unk_main_00395220Env *env, void *a2, Unk_main_0039DE78Obj *a3, s32 a4);
extern "C" void sub_main_00391FA8(void *sink, Unk_main_0039D2B8Obj *obj, u32 a2, u32 a3);
extern "C" void sub_main_0038FB10(void *sink, Unk_main_0039D2B8Obj *obj, s32 a2);
extern "C" void sub_main_003C370C(void *obj, Unk_main_00472324Vec *out, u32 joint);
extern "C" void sub_main_0039C1E8(Unk_main_0039D2B8Obj *obj, Unk_main_00472324Vec *pos);
extern "C" void sub_main_0039D210(Unk_main_0039D2B8Obj *obj, Unk_main_00472324Vec *scale);

static __forceinline Unk_main_00472324Vec Add(const Unk_main_00472324Vec &a, const Unk_main_00472324Vec &b) {
    Unk_main_00472324Vec r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}

static __forceinline void SetAll(Unk_main_00472324Vec *v, f32 s) {
    v->x = s;
    v->y = s;
    v->z = s;
}

static __forceinline u32 Value1(f32 val_1, const f32 frames_1) { return ( u32 ) ( val_1 * frames_1 ); }
static __forceinline f32 Ratio(const Unk_main_00472324Obj *self) {
    const f32 frames = (f32)self->m_3ec;
    const f32 frames_in = frames;
u32 percent = Value1(self->m_3f0, frames_in);
    f32 ratio = (f32)percent * 0.01f;
    f32 rest = ratio - 1.0f;
    return 1.0f + rest * 0.5f;
}
extern "C" void sub_main_00472324(Unk_main_00472324Obj *self, u32 type, void *sink, u32 a3, u32 a4, s32 a5) {
    Unk_main_00472324Obj *work;
    Unk_main_0039D2B8Obj *ctx;
    Unk_main_0039DE78Obj *obj;
    f32 rate;
    s32 index;
    s32 slot;
    s32 res;
    work = self;
    if (!(work->m_336)) {
        return;
    }
    if (work->m_2b4 == 0) {
        work->m_2bc = sink;
        ctx = (Unk_main_0039D2B8Obj *)sub_main_001235A8(sizeof(Unk_main_0039D2B8Obj), work->m_00c->m_4);
        if (ctx != 0) {
            ctx = sub_main_0039D2B8(ctx);
        }
        work->m_2b4 = ctx;
        obj = (Unk_main_0039DE78Obj *)sub_main_001235A8(sizeof(Unk_main_0039DE78Obj), work->m_00c->m_4);
        if (obj != 0) {
            obj = sub_main_0039DE78(obj, 0, 0, 0, 1, 0);
        }
        work->m_2b8 = obj;
        rate = 1.0f;
        switch (type) {
        case 1:
            index = 5;
            slot = index;
            rate = 3.0f;
            break;
        case 3:
            index = 4;
            slot = 5;
            rate = 4.0f;
            break;
        case 4:
            index = 3;
            slot = 5;
            rate = 2.0f;
            break;
        case 5:
        case 6:
            rate = 2.0f;
            index = 2;
            slot = 1;
            break;
        case 2:
            index = 1;
            slot = 1;
            rate = 5.0f;
            break;
        case 0:
        default:
            sub_main_0014EA9C(0, 0, 0);
            index = 1;
            break;
        }
        s32 ids[3];
        ids[0] = 0x2010000;
        ids[1] = 0x2010000;
        ids[2] = 0x2010000;
        res = sub_main_0012FC88(&work->m_448->m_14, index);
        sub_main_0039D974(work->m_2b8, work->m_010, res, ids, 0, 2);
        sub_main_0039C5F4(work->m_2b4, work->m_00c, work->m_010, work->m_2b8, 0);
        sub_main_00391FA8(work->m_2bc, work->m_2b4, a3, a4);
        if (a5 != -1) {
            sub_main_0038FB10(work->m_2bc, work->m_2b4, a5);
        }
        Unk_main_00472324Vec scale;
        SetAll(&scale, Ratio(work) * rate);
        {
            Unk_main_00472324Vec pos;
            u32 joint;
            if (work->m_341 && work->m_26c && (joint = work->m_258[slot]) != 0) {
                Unk_main_00472324Vec found;
                sub_main_003C370C(work->m_020, &found, joint);
                pos = found;
            } else {
                pos = Add(work->m_228, work->m_234);
            }
            sub_main_0039C1E8(work->m_2b4, &pos);
        }
        sub_main_0039D210(work->m_2b4, &scale);
        work->m_2c0 = 1;
        work->m_2b0 = 0;
        return;
    }
    sub_main_0014EA9C(0, 0, 0);
    return;
}
