//@flags: fpreg
//! DllBattle:0x0009EBF4 sub_DllBattle_0009EBF4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllBattle/Unk_DllBattle_flow_00054824_A0.h"
#include "glob/Unk_data_DllBattle_000D9924.h"
#include "Unk_main_vtable_005DE89C.h"
#include "gfl/grp/RenderTargetController.h"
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


extern "C" s32 sub_DllBattle_00000190(void);
extern "C" u8 *sub_DllBattle_00000200(void);
extern "C" u8 *sub_DllBattle_00000208(void* dev, u32 i);
extern "C" s32 sub_DllBattle_00000240(int, int, int, int);
extern "C" s32 sub_DllBattle_00000248(u8 *, int, int);
extern "C" s32 sub_DllBattle_00001610(...);
extern "C" void sub_DllBattle_000016E8(void *, void *, int, bool, bool);
extern "C" void sub_DllBattle_00001708(s32, u8);
extern "C" u32 sub_DllBattle_00001B80(void* p);
extern "C" s32 sub_DllBattle_00001B98(...);
extern "C" int sub_DllBattle_00001BA0(Unk_DllBattle_flow_00054824_A0 *);
extern "C" s32 sub_DllBattle_00001BA8(Unk_DllBattle_flow_00054824_A0 *);
extern "C" int sub_DllBattle_00001BB0(void* p);
extern "C" s32 sub_DllBattle_00001BB8(Unk_DllBattle_flow_00054824_A0 *);
extern "C" u8 sub_DllBattle_00001BC0(...);
extern "C" s32 sub_DllBattle_00001BC8(...);
extern "C" s32 sub_DllBattle_00001BD0(...);
extern "C" u32 sub_DllBattle_00053E18(Unk_DllBattle_flow_00054824_A0 *self, u32);
extern "C" void sub_DllBattle_00053EF8(Unk_DllBattle_flow_00054824_A0 *self, int);
extern "C" s32 sub_DllBattle_000584D4(gfl::grp::RenderTargetController *self, Unk_main_vtable_005DE89C *);
extern "C" s32 sub_DllBattle_0005BB9C(int);
extern "C" Unk_data_DllBattle_000D9924 data_DllBattle_000D9924;















static __forceinline void PlaySe_9E(void *p, int id) {
    if (p == 0 || M2C_FIELD(M2C_FIELD(p, u8 **, 0), int (**)(void *), 0x34)(p) == 0) {
        sub_DllBattle_00000240(id, 0, -1, 0);
    }
}
static __forceinline int FindEntry_9D924(int v) {
    int i;
    for (i = 0; i < 9; i++) {
        if ((&data_DllBattle_000D9924)[i].unk_0[1] == v) break;
    }
    return i;
}

extern "C" void sub_DllBattle_0009EBF4(Unk_DllBattle_flow_00054824_A0 *self) {
    int h2;
  Unk_DllBattle_flow_00054824_A0 * self_l = self;
    int kind;
    int i;
    sub_DllBattle_00000190();
    int kHeld1 = 1;
    u8 *pad = sub_DllBattle_00000208(sub_DllBattle_00000200(), kHeld1);
    kind = 0xA;
    if (sub_DllBattle_00001B98(self_l->m_fc) != 0) {
        int id = sub_DllBattle_00001BA0(self_l->m_fc);
        sub_DllBattle_00001708(self_l->m_100, id);
        int i = FindEntry_9D924(id);
        sub_DllBattle_0005BB9C(kHeld1);
        sub_DllBattle_000584D4((gfl::grp::RenderTargetController *) self_l->m_f4, (Unk_main_vtable_005DE89C *) (&data_DllBattle_000D9924)[i].m_8);
        Unk_DllBattle_flow_00054824_A0* a_72 = self_l;
        sub_DllBattle_00053EF8(a_72, id);
        goto check6;
    } else if (sub_DllBattle_00001BA8(self_l->m_fc) != 0) {
        kind = sub_DllBattle_00001BB0(self_l->m_fc);
        if (sub_DllBattle_00053E18(self_l, (u32) kind) == 0) {
            return;
        }
    } else {
        goto third;
    }
check6:
    if (kind == 6) {
        return;
    }
checkA:
    if (kind != 0xA) {
        for (i = 0; i < 9; i++) {
            h2 = sub_DllBattle_00001BB0(self_l->m_fc);
            if (h2 == (&data_DllBattle_000D9924)[i].unk_0[1]) {
                break;
            }
        }
        if (kind == 7) {
            goto show;
        }
        goto store;
    }
    return;
third:
    {
        if (sub_DllBattle_00001BB8(self_l->m_fc) != 0) {
            sub_DllBattle_00053EF8(self_l, sub_DllBattle_00001BC0(self_l->m_100));
            return;
        }
        if (sub_DllBattle_00000248(pad, 0x20, 0) != 0) {
            if (sub_DllBattle_00053E18(self_l, 7U) == 0) {
                return;
            }
            sub_DllBattle_00001BC8(self_l->m_fc, 7U);
            return;
        }
        if (sub_DllBattle_00000248(pad, 0x10, 0) != 0) {
            u8 v = sub_DllBattle_00001BC0(self_l->m_100);
            sub_DllBattle_00001BC8(self_l->m_fc, v);
            sub_DllBattle_00053EF8(self_l, v);
            return;
        }
        if (sub_DllBattle_00001B80(self_l->m_fc) != 0) {
            return;
        }
        if (sub_DllBattle_00001BD0(self_l->m_100) != -3) {
            return;
        }
        int id = sub_DllBattle_00001BC0(self_l->m_100);
        int h0 = id;
        int i = FindEntry_9D924(h0);
        sub_DllBattle_0005BB9C(1);
        int h1 = i;
        sub_DllBattle_000584D4((gfl::grp::RenderTargetController *) self_l->m_f4, (Unk_main_vtable_005DE89C *) (&data_DllBattle_000D9924)[h1].m_8);
        PlaySe_9E(self_l->m_20, 0x6000F);
    }
    goto checkA;
show:
    sub_DllBattle_000016E8(&self_l->m_pad0[4], self_l->m_f4, 0x10, true, true);
store:
    self_l->m_e3 = (&data_DllBattle_000D9924)[i].unk_0[0];
    self_l->m_e4 = (&data_DllBattle_000D9924)[i].unk_0[1];
    sub_DllBattle_00001610(self_l->m_fc, kind, 1);
    self_l->m_104 = kHeld1;
    self_l->m_105 = 2;
    self_l->m_106 = (&data_DllBattle_000D9924)[i].unk_C[2];
}
