//@flags: fpregNoai
//! DllField:0x000CFAE0 sub_DllField_000CFAE0
#include "types.h"
#include "DllField/Unk_DllField_000D2BE0.h"
#include "DllField/Unk_DllField_000CFAE0.h"
#include "proto/sub_DllField_0007412C.h"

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


extern "C" s32 sub_DllField_000039C8(u8 **, s32, s32, int, int);
extern "C" s32 sub_DllField_00003A30(u8 **);
extern "C" s32 sub_DllField_00003A38(u8 **, s32);



extern "C" void sub_DllField_0006A0D0(Unk_DllField_CFAE0_Mgr *arg0) {
    s32 var_r3;
    s32 var_r4;
    u16 temp_r0_2;
    u8 ***temp_r6;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 *temp_r0;
    u8 *temp_r5;
    var_r4 = 0;
    temp_r6 = M2C_FIELD(arg0, u8 ****, 0x194);
    for (;;) {
        temp_r0 = (u8 *) ((u8 ***)((u8 *)(temp_r6) + (var_r4 * 0x14)));
        temp_r5 = temp_r0 + 4;
        { u16 rc = M2C_FIELD(temp_r0, u16 *, 8); temp_r0_2 = rc; }
        switch (temp_r0_2) {
        case 1:
            if (sub_DllField_00003A30(*temp_r6) == 0) {
                break;
            }
            temp_r0_3 = *temp_r6;
            if (!(M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32), 0xC)(temp_r0_3, var_r4) != 0)) {
                if (sub_DllField_00003A38(*temp_r6, var_r4) == 0) {
                    break;
                }
            }
            if (!(M2C_FIELD(temp_r5, u8 *, 7) == 0)) {
                var_r3 = 1;
            } else {
                var_r3 = 0;
            }
            temp_r0_4 = *temp_r6;
            M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32, u8 *, s32), 8)(temp_r0_4, var_r4, temp_r5 + 8, var_r3);
            M2C_FIELD(temp_r5, s16 *, 4) = 2;
        case 2:
            temp_r0_5 = *temp_r6;
            if (M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32), 0xC)(temp_r0_5, var_r4) == 0) {
                break;
            }
            if (!(M2C_FIELD(temp_r5, u8 *, 6) != 1)) {
                sub_DllField_000039C8(*temp_r6, var_r4, M2C_FIELD(temp_r5, s32 *, 0x0), 0, 0);
            }
            M2C_FIELD(temp_r5, s16 *, 4) = 0;
            break;
        case 0:
            break;
        }
        var_r4 += 1;
        if (var_r4 < 0x15) {
            continue;
        }
        return;
    }
}

extern "C" void sub_DllField_0006A080(Unk_DllField_CFAE0_Mgr *mgr, s32 a);
extern "C" s32 sub_DllField_000D1B64(Unk_DllField_CFAE0_Mgr *mgr);
extern "C" Unk_DllField_CFAE0_Owner * sub_DllField_00069F54(Unk_DllField_CFAE0_Self *self);
extern "C" void sub_DllField_000057E0(Unk_DllField_CFAE0_Owner *owner, Unk_main_CueReader *reader, u32 value);
extern "C" void sub_DllField_0006D1EC(void *a0, void *a1, s32 a2, s32 a3);

extern Unk_DllField_CFAE0_Func data_DllField_000F9FD8[];
extern s32 data_DllField_000FAB48[];

static __forceinline bool Ask1(Unk_DllField_CFAE0_State *state) {
    if (state->m_4C == 6) {
        return true;
    }
    return false;
}

static __forceinline s32 Update(Unk_DllField_CFAE0_State *state) {
    s8 prev = state->m_48;
    state->m_4C = (state->*data_DllField_000F9FD8[state->m_4C])();
    if (!Ask1(state)) {
        if (prev == 0 && (u8)state->m_48 == 1) {
            return 2;
        }
        return 0;
    }
    return 1;
}

static __forceinline s32 Step(Unk_DllField_CFAE0_Mgr *mgr) {
    sub_DllField_0006A0D0(mgr);
    s32 result = Update(mgr->m_1B8);
    if (result == 2) {
        sub_DllField_0006A080(mgr, 0);
        sub_DllField_0007412C(mgr, 0, 0, 0);
        sub_DllField_0007412C(mgr, 0, 0x1A, 0);
    }
    return result;
}

extern "C" s32 sub_DllField_000CFAE0(Unk_DllField_CFAE0_Self *self) {
    switch (Step(self->m_4C)) {
    case 0:
        break;
    case 1:
        if (sub_DllField_000D1B64(self->m_4C) != 0) {
            Unk_DllField_CFAE0_Owner * r_ = sub_DllField_00069F54(self);
            Unk_DllField_CFAE0_Owner *owner = self->m_1C->m_60;
            Unk_DllField_CFAE0_Data *data = owner->m_1C;
            Unk_main_EventPlayer *player = data->m_14;
            Unk_main_CueReader *reader = sub_DllField_00000B30(player, sub_DllField_00003970(player));
            sub_DllField_000057E0(r_, reader, sub_DllField_00002620(reader, data->m_00 + 0x129A0));
        }
        self->m_B4 |= 0x100;
        for (u32 i = 0; i < 4; i++) {
            const s32 &k = 0;
            sub_DllField_0006D1EC(self, self->m_74, data_DllField_000FAB48[i], k);
        }
        self->m_9C = 0;
        return 0x27;
    }
    return 0x28;
}
