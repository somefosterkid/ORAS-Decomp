//! DllTrainingAppManager:0x00000884 sub_DllTrainingAppManager_00000884
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllTrainingAppManager/Unk_DllTrainingAppManager_vtable_000010C0.h"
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


extern "C" u8 *sub_DllTrainingAppManager_00000260(void);
extern "C" s32 sub_DllTrainingAppManager_00000268(...);
extern "C" s32 sub_DllTrainingAppManager_00000270(...);
extern "C" s32 sub_DllTrainingAppManager_00000278(...);
extern "C" s32 sub_DllTrainingAppManager_00000280(...);





static __forceinline void Put0(u8 * &t0, u8 * &t1, u8 * &t2, u8 * &t3, u8 * &t4, u8 * v0, u8 * v1, u8 * v2, u8 * v3, u8 * v4) { t4 = v4; t3 = v3; t2 = v2; t1 = v1; t0 = v0; }
extern "C" u8 sub_DllTrainingAppManager_00000884(Unk_DllTrainingAppManager_vtable_000010C0 *self) {
    Unk_DllTrainingAppManager_vtable_000010C0 *self_c = self;
    Unk_DllTrainingAppManager_vtable_000010EC_Poly *temp_r0_6;
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r0_3;
    u8 temp_r0_4;
    u8 *temp_r2;
    u8 *temp_r3;
    u8 temp_r0_2;
    u8 temp_r0_5;
    u8 var_r7;
    u8 *temp_r6;
    var_r7 = 0;
    temp_r6 = sub_DllTrainingAppManager_00000260();
    temp_r0 = self_c->m_3c;
    s32 h6 = 0xC;
    switch (temp_r0) {
    case 0:
        temp_r0_2 = self_c->m_40;
        if (!(temp_r0_2 != 0)) {
            self_c->m_45 = 0;
            goto block_8;
        }
        switch (temp_r0_2) {
        case 2:
block_8:
            self_c->m_44 = self_c->m_5e4;
            self_c->m_46 = self_c->m_9c;
            self_c->m_48 = self_c->m_a0;
            self_c->m_4c = self_c->m_88;
            self_c->m_60 = (u8 *) self_c->m_5dc;
            temp_r0_3 = M2C_FIELD(self_c->m_20, u32 *, 0);
            self_c->m_64 = temp_r0_3;
            sub_DllTrainingAppManager_00000268(temp_r0_3, &self_c->unk_BC[h6]);
            u8 * h1 = &self_c->unk_BC[0x318];
            s32 h2 = *M2C_FIELD(temp_r6, s32 **, 0x1C) + 0x2D4;
            temp_r2 = &self_c->unk_BC[0x214];
            u8 * h4 = self_c->unk_BC;
            temp_r3 = h1;
            u8 * h0 = &h4[0x214];
            self_c->m_7c = h2;
            u8 * held1 = M2C_FIELD(self_c, u8 **, 0x70);
            u8 * held2 = M2C_FIELD(self_c, u8 **, 0x74);
            Put0(M2C_FIELD(self_c, u8 **, 0x68), M2C_FIELD(self_c, u8 **, 0x6C), held1, held2, M2C_FIELD(self_c, u8 **, 0x8), (u8 *) (&self_c->unk_BC[0xC]), (u8 *) (&self_c->unk_BC[0x110]), (u8 *) (temp_r2), (u8 *) (temp_r3), (u8 *) (&self_c->unk_BC[0x41C]));
            sub_DllTrainingAppManager_00000270(M2C_FIELD(temp_r6, s32 *, 0x14), &self_c->m_44, h0, h1);
            break;
        case 1:
            var_r5 = 0;
            u8 * temp_r6_in = temp_r6;
            self_c->m_88 = self_c->m_4c;
            self_c->m_9c = 0;
            self_c->m_a4 = (u8 *) self_c->m_5dc;
            M2C_FIELD(self_c, s32 *, 0xC0) = (s32) M2C_FIELD(self_c, s32 *, 0x80);
            M2C_FIELD(self_c, s32 *, 0xC4) = (s32) M2C_FIELD(self_c, s32 *, 0x84);
            do {
                sub_DllTrainingAppManager_00000278(M2C_FIELD((((Unk_DllTrainingAppManager_vtable_000010EC *) &M2C_FIELD(self_c, u8 *, (var_r5 * 4)))), s32 *, 0xA8), ((Unk_DllTrainingAppManager_vtable_000010EC *) &M2C_FIELD(self_c, u8 *, (var_r5 * 0x104) + 0xC8)));
                var_r5 += 1;
            } while (var_r5 < 5);
            u8 * h5 = temp_r6_in;
            sub_DllTrainingAppManager_00000280(M2C_FIELD(h5, s32 *, 0x14), &self_c->m_88);
            break;
        }
        self_c->m_3c = 1;
        break;
    case 1:
        temp_r0_4 = self_c->m_40;
        if (!(temp_r0_4 == 0)) {
            if (temp_r0_4 == 1) {
                goto block_22;
            }
            if (temp_r0_4 != 2) {
                break;
            }
        }
        s8 h3 = self_c->m_45;
        temp_r0_5 = h3;
        if (!(temp_r0_5 != 0)) {
            var_r7 = 1;
            goto block_30;
        }
        if (!(temp_r0_5 != 2)) {
            self_c->m_40 = 2;
            self_c->m_5e4 = 0;
        } else {
            self_c->m_40 = 1;
        }
        goto block_30;
block_22:
        if (!(self_c->m_9c == 0)) {
            self_c->m_40 = 0;
            self_c->m_5e4 = 1;
        } else {
            self_c->m_40 = 2;
            self_c->m_5e4 = 0;
            self_c->m_45 = 2;
        }
        temp_r0_6 = self_c->m_5dc;
        if (M2C_FIELD(temp_r0_6, u8 *, 0x32) == 0) {
            goto block_30;
        }
        if (!(M2C_FIELD(temp_r0_6, u8 *, 0x34) != 0)) {
            M2C_FIELD(temp_r0_6, s8 *, 0x33) = 1;
            self_c->m_3c = 2;
            break;
        }
        goto block_30;
    case 2:
        if (M2C_FIELD(self_c->m_5dc, u8 *, 0x34) == 0) {
            break;
        }
block_30:
        self_c->m_3c = 0;
        break;
    }
    return var_r7;
}
