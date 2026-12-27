//@flags: fpreg
//! DllBattle:0x0001A2C8 sub_DllBattle_0001A2C8
#include "types.h"
#include "InlineCopy.h"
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

class Unk_DllBattle_Seq0001A2C8;
typedef int (Unk_DllBattle_Seq0001A2C8::*Unk_DllBattle_SeqStep)();

extern "C" s32 sub_DllBattle_000003B0(u32);
extern "C" void sub_DllBattle_00000430(void *dst, const void *src, u32 n);
extern "C" void sub_DllBattle_00000808(s32, int);
extern "C" void sub_DllBattle_000153E8(u8 *);
extern "C" void sub_DllBattle_00016BEC(u8 *);
extern "C" s32 sub_DllBattle_00074A14(u8 *);
extern "C" s32 sub_DllBattle_00077BDC(u8 *);

static inline void StopEnded(u8 *voice) {
    if (M2C_FIELD(voice, u8 *, 1) != 0 && sub_DllBattle_000003B0(M2C_FIELD(voice, u8 *, 1)) == 0) {
        M2C_FIELD(voice, u8 *, 1) = 0;
        sub_DllBattle_00000808(M2C_FIELD(voice, s32 *, 8), 0);
    }
}

static inline void SetView(u8 *cam, const u32 *pos, s32 angle) {
    M2C_FIELD(cam, s32 *, 0x134) = angle;
    CopyBlockTo<u32, 3>(&M2C_FIELD(cam, u32 *, 0x128), pos);
}

static inline void LoadData(u8 *self, const u8 *data, u32 size) {
    u32 size_s = size;
    if (data != 0) {
        sub_DllBattle_00000430(M2C_FIELD(M2C_FIELD(self, u8 **, 0x10), void **, 0x120), data, size);
        M2C_FIELD(M2C_FIELD(self, u8 **, 0x10), u32 *, 0x124) = size_s;
        SetView(M2C_FIELD(self, u8 **, 0x10), &M2C_FIELD(self, u32 *, 0x28), M2C_FIELD(self, s32 *, 0x34));
    }
}

static inline bool IsListed(const u8 *self, u8 side) {
    if (side >= 4) {
        return false;
    }
    for (u32 k = 0; k < 10; k += 2) {
        if (M2C_FIELD(self + k, const u8 *, 0x7EC) == side || M2C_FIELD(self + k, const u8 *, 0x7ED) == side) {
            return true;
        }
    }
    return false;
}

static inline bool IsChanged(const u32 *list, u8 side) {
    if ((list[1] & 0x80000000) != 0) {
        return false;
    }
    return list[2 + side] != (list[1] & ~0x80000000);
}

static inline bool NoneChanged(const u8 *self) {
    for (u32 i = 0; i < 4; i++) {
        if (IsListed(self, i) && IsChanged(&M2C_FIELD(self, const u32 *, 0x918), i)) {
            return false;
        }
    }
    return true;
}

static __forceinline void Call1(u8 * const &a0, u8 * const &a1, const u16 &a2) { LoadData(a0, a1, a2); }
extern "C" s32 sub_DllBattle_0001A2C8(u8 *self) {
    if (M2C_FIELD(self, Unk_DllBattle_SeqStep *, 0x50) == 0) {
        return 1;
    }
    StopEnded(self + 0x7D8);
    if (M2C_FIELD(self, Unk_DllBattle_SeqStep *, 0x50) != 0) {
        if ((((Unk_DllBattle_Seq0001A2C8 *)self)->*M2C_FIELD(self, Unk_DllBattle_SeqStep *, 0x50))() == 0) {
            return 0;
        }
    }
    u8 *cam = M2C_FIELD(self, u8 **, 0x10);
    if (M2C_FIELD(cam, u8 *, 0x4B) != 1) {
        s32 kind = sub_DllBattle_00074A14(self);
        if (M2C_FIELD(M2C_FIELD(self, u8 **, 0x10), void **, 0x120) != 0 && M2C_FIELD(M2C_FIELD(self, u8 **, 0x10), u8 *, 0x4B) != 1) {
            u8 c14_0 = M2C_FIELD(self, u8 *, 0x815);
            u8 * c14_1 = M2C_FIELD(self + c14_0 * 4, u8 **, 0x828);
            { u8 * *g_18 = &M2C_FIELD(c14_1, u8 **, 0x18); u8 *file = (*g_18);
            if (file != 0) {
                Call1(self, file + 4, M2C_FIELD(file, u16 *, 0));
            } }
}
        sub_DllBattle_00016BEC(self);
        sub_DllBattle_000153E8(self);
        switch (kind) {
        case 1:
            {
                s32 v = sub_DllBattle_00077BDC(self);
                { u8 * *g_10 = &M2C_FIELD(self, u8 **, 0x10); M2C_FIELD((*g_10), s32 *, 0x118) = v + M2C_FIELD(self, s32 *, 0x800);
                break; }
}
        case 0:
        case 2:
            {
                {
                    u8 * *g_10 = &M2C_FIELD(self, u8 **, 0x10);
                    s32 *at = &M2C_FIELD((*g_10), s32 *, 0x118);
                    *at = -M2C_FIELD(self, s32 *, 0x808);
                }
            }
            break;
        }
    } else {
        u32 none = NoneChanged(self);
        M2C_FIELD(cam, u8 *, 0x154) = (M2C_FIELD(cam, u8 *, 0x154) & ~2) | (none << 1);
    }
    return 1;
}
