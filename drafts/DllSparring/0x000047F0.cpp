//! DllSparring:0x000047F0 sub_DllSparring_000047F0
#include "types.h"
#include "InlineCopy.h"
#include "DllSparring/Unk_DllSparring_EffectCmd_000047F0.h"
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

extern "C" void sub_DllSparring_00000228(void *layout, s32 group, s32 anim, s32 frame);
extern "C" void sub_DllSparring_00000230(void *layout, s32 group, s32 anim, s32 a, s32 b);
extern "C" bool sub_DllSparring_00000298(void *layout, s32 group, s32 anim);
extern "C" void sub_DllSparring_000002A8(s32 frames);
extern "C" void sub_DllSparring_000002B0(s32 a, s32 b, s32 c, s32 d);
extern "C" void sub_DllSparring_000002D0(s32 sound, s32 a);
extern "C" u8 *sub_DllSparring_0000AF50(void *t, int a, int b);
extern "C" s32 sub_DllSparring_0000C260(void *self, s32 kind, const void *cmd);
extern "C" void sub_DllSparring_0000C738(u8 *screen, s32 visible, f32 time);
extern "C" void sub_DllSparring_0000CAF0(u8 *self, f32 x, f32 y);

static __forceinline s32 PlayAnim(u8 *screen, const s32 &group, const s32 &anim) {
    sub_DllSparring_00000228(M2C_FIELD(screen, void **, 4), group, anim, 0);
    const s32 &k = 1;
    sub_DllSparring_00000230(M2C_FIELD(screen, void **, 4), group, anim, k, 1);
}

static __forceinline bool IsAnimDone(u8 *screen, s32 group, s32 anim) {
    return sub_DllSparring_00000298(M2C_FIELD(screen, void **, 4), group, anim);
}

static __forceinline void SetVisible(u8 *obj, s32 visible) {
    M2C_FIELD(M2C_FIELD(obj, u8 **, 0), void (**)(u8 *, s32), 0x98)(obj, visible);
}

static __forceinline void HideActor(u8 *actor) {
    SetVisible(actor, 0);
    SetVisible(M2C_FIELD(actor, u8 **, 0xA4), 0);
    SetVisible(M2C_FIELD(actor, u8 **, 0xAC), 0);
    SetVisible(M2C_FIELD(actor, u8 **, 0xA8), 0);
    SetVisible(M2C_FIELD(actor, u8 **, 0xB0), 0);
}

static __forceinline void SendEffect(void *effects, u32 value) {
    Unk_DllSparring_EffectCmd_000047F0 cmd;
    cmd.m_04 = 1;
    cmd.m_00 = value;
    cmd.m_05 = 1;
    sub_DllSparring_0000C260(effects, 0x11, &cmd);
}

static __forceinline void RequestMode(u8 *self, const s32 &mode) {
    sub_DllSparring_000002B0(mode, 0, 8, 0);
    M2C_FIELD(self, s32 *, 0xC) = mode;
}

static __forceinline s32 Leave(u8 *self, s32 mode, s32 result) {
    {
    sub_DllSparring_000002B0(mode, 0, 8, 0);
    M2C_FIELD(self, s32 *, 0xC) = mode;
    }
    return result;
}

extern "C" s32 sub_DllSparring_000047F0(u8 *self) {
    u8 * h6 = self;
    u8 * h4 = h6;
    sub_DllSparring_0000CAF0(self, 0.0f, 0.0f);
    switch (M2C_FIELD(self, u32 *, 0x10)) {
    case 0:
        s32 r_ = PlayAnim(*M2C_FIELD(h4, u8 ***, 0x18), 0, 0x16);
        PlayAnim(*M2C_FIELD(self, u8 ***, 0x18), 0, 0xB);
        sub_DllSparring_0000C738(*M2C_FIELD(self, u8 ***, 0x18), 0, 0.0f);
        M2C_FIELD(self, u32 *, 0x10)++;
        sub_DllSparring_000002A8(0x3C);
        break;
    case 1:
        const s32 &k = 0;
        if (IsAnimDone(*M2C_FIELD(self, u8 ***, 0x18), k, 0x16)) {
            HideActor(M2C_FIELD(self, u8 **, 0x150));
            SendEffect(M2C_FIELD(self, void **, 0x170), M2C_FIELD(self, u32 *, 0xE4));
            {
                s32 k2;
                s32 k0 = 0;
                s32 k1 = 0x16;
                k2 = 0;
                sub_DllSparring_00000228(M2C_FIELD(*M2C_FIELD(self, u8 ***, 0x18), void **, 4), k0, k1, k2);
            }
            s32 kept_2 = 0;
            u8 ** h0 = M2C_FIELD(self, u8 ***, 0x18);
            u8 * h1 = *h0;
            PlayAnim(h1, (s8)kept_2, 0x13);
            M2C_FIELD(self, u8 *, 0x209) = 1;
            f32 h3 = 240.0f;
            const u32 * h2 = (const u32 *)(self + 0x1A4);
            CopyBlockTo<u32, 3>((u32 *)(self + 0x1C8), h2);
            M2C_FIELD(self, f32 *, 0x1C4) = h3;
            M2C_FIELD(self, f32 *, 0x1B4) = 85.0f;
            M2C_FIELD(self, f32 *, 0x1BC) = -27.0f;
            M2C_FIELD(self, f32 *, 0x1C0) = 80.0f;
            M2C_FIELD(self, u32 *, 0x10)++;
        }
        break;
    case 2:
        if (M2C_FIELD(sub_DllSparring_0000AF50(M2C_FIELD(self, void **, 0x20), 1, 0), s32 *, 4) != 4) {
            M2C_FIELD(self, u32 *, 0x10)++;
            M2C_FIELD(self, s32 *, 0x14) = 0x3C;
        }
        break;
    case 3:
        if (--M2C_FIELD(self, s32 *, 0x14) <= 0) {
            PlayAnim(*M2C_FIELD(self, u8 ***, 0x18), 0, 0x22);
            M2C_FIELD(self, u32 *, 0x10)++;
            sub_DllSparring_000002D0(0x10013, 0);
        }
        break;
    case 4:
        u8 * h5 = self;
        if (IsAnimDone(*M2C_FIELD(h5, u8 ***, 0x18), 0, 0x0)) {
            s32 kept = 4;
            M2C_FIELD(h5, s32 *, 8) = 0xD;
            return Leave(h5, 2, kept);
        }
        break;
    }
    return 0xC;
}
