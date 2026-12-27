//@flags: fpreg
//! 0x003953D0 sub_main_003953D0
#include "types.h"
#include "DllBattle/BattleSceneSetup.h"
#include "main/Unk_main_003953D0.h"
#include "Unk_main_vtable_005DE3CC.h"
#include "DllBattle/Unk_DllBattle_Pair_003953D0.h"
#include "DllBattle/Unk_DllBattle_Desc39.h"
#include "DllBattle/Unk_DllBattle_SetupRec.h"
#include "DllBattle/Unk_DllBattle_Table8.h"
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

extern "C" Unk_main_0037A5CC *sub_main_0037A5CC(Unk_main_0037A5CC *self, Unk_main_003953D0_Heap *heap, s32 count, s32 kind);
extern "C" void sub_main_0015EBB0(u8 *p, u32 size, u32 value);
extern "C" void *sub_main_00394D5C(Unk_main_003953D0_Env *a, Unk_main_003953D0_Env *b, u8 *p);
extern "C" void sub_main_00394E5C(Unk_main_003953D0 *self, Unk_main_003953D0_Env *a, Unk_main_003953D0_Env *b);
extern "C" void sub_main_00395094(Unk_main_003953D0 *self, Unk_main_003953D0_Env *a, Unk_main_003953D0_Env *b);
extern "C" void sub_main_00395220(Unk_main_003953D0 *self, Unk_main_003953D0_Env *a, Unk_main_003953D0_Env *b);
extern u8 data_005A55FC[];
extern "C" void (*data_006173F0[])(void *);
extern Unk_main_003953D0 *data_0062F82C;

static __forceinline void Panic()
{
    for (;;) {
        if (data_006173F0[27]) {
            data_006173F0[27](data_005A55FC);
        }
    }
}

static __forceinline Unk_main_0037A5CC *MakeRecord(Unk_main_003953D0_Heap *heap, const s32 &count, s32 kind)
{
    void *mem = operator new(sizeof(Unk_main_0037A5CC), heap);
    Unk_main_0037A5CC *p = static_cast<Unk_main_0037A5CC *>(mem);
    return p ? sub_main_0037A5CC(p, heap, count, kind) : p;
}
extern "C" void *sub_main_0012BB30(void *heap, s32 size, s32 align, s32 flag);
extern "C" void *sub_main_00394C3C(Unk_DllBattle_Pair_003953D0 *a1, Unk_DllBattle_Pair_003953D0 *a2, void *m40);
extern "C" void sub_main_00394F78(Unk_DllBattle_SetupRec *self, Unk_DllBattle_Pair_003953D0 *a1, Unk_DllBattle_Pair_003953D0 *a2);
static __forceinline void Piece1(Unk_main_003953D0 *self) { self -> m_0 = 0 ; self -> m_4 = 0 ; }
static inline void Part_sub_main_003953D0(Unk_main_003953D0 *self) {
    self->m_18 = 0;
    self->m_1c = 0;
}
extern "C" Unk_main_003953D0 *sub_main_003953D0(Unk_main_003953D0 *self, Unk_main_003953D0_Env *a,                                                 Unk_main_003953D0_Env *b, const Unk_DllBattle_Desc88 *src) {
    Unk_DllBattle_Pair_003953D0 *a_t = (Unk_DllBattle_Pair_003953D0 *)a;
    Unk_DllBattle_Pair_003953D0 *b_t = (Unk_DllBattle_Pair_003953D0 *)b;
    Unk_main_003953D0_Env *b_in;
    b_in = b;
    Unk_main_003953D0_Heap *heap;
    u8 *p;
    if (data_0062F82C) {
        Panic();
    }
    data_0062F82C = self;
    Piece1(self);
    self->m_8 = 0;
    self->m_c = 0;
    self->m_10 = 0;
    self->m_14 = 0;
    Part_sub_main_003953D0(self);
    self->m_20 = 0;
    self->m_24 = 0;
    self->m_28 = 0;
    self->m_2c = 0;
    self->m_30 = 0;
    self->m_34 = 0;
    self->m_38 = 0;
    self->m_3c = 0;
    self->m_40 = 0;
    self->m_44 = 0;
    self->m_48 = 0;
    self->m_4c = 0;
    self->m_50 = 0;
    self->m_54 = 0;
    self->m_5c = 0;
    self->m_60 = 0;
    self->m_64 = 0;
    self->m_68 = 0;
    if (!a) {
        Panic();
    }
    if (!b_in) {
        Panic();
    }
    Unk_DllBattle_Desc88 desc;
    desc.m_0 = 0x8;
    desc.m_4 = 8;
    desc.m_8 = 0x100;
    desc.m_c = 0x100;
    desc.m_10 = 0x40;
    desc.m_14 = 0x40;
    desc.m_18 = 0x40;
    desc.m_1c = 0x40;
    desc.m_20 = 0x100;
    desc.m_24 = 0x100;
    desc.m_28 = 0x100;
    desc.m_2c = 0x80;
    if (src) {
        desc = *src;
    }
    heap = a->m_4;
    self->m_0 = MakeRecord(heap, desc.m_1c, 7);
    self->m_4 = MakeRecord(heap, desc.m_4, 0xd);
    self->m_8 = MakeRecord(heap, desc.m_8, 8);
    self->m_c = MakeRecord(heap, desc.m_30, 6);
    self->m_10 = MakeRecord(heap, desc.m_2c, 5);
    self->m_14 = MakeRecord(heap, desc.m_18, 0xc);
    self->m_18 = MakeRecord(heap, desc.m_10, 9);
    self->m_1c = MakeRecord(heap, desc.m_14, 0xa);
    self->m_20 = MakeRecord(heap, desc.m_c, 0xb);
    self->m_24 = MakeRecord(heap, desc.m_20, 2);
    self->m_28 = MakeRecord(heap, desc.m_24, 3);
    self->m_2c = MakeRecord(heap, desc.m_28, 4);
    self->m_30 = MakeRecord(heap, desc.m_0, 1);
    self->m_34 = MakeRecord(heap, desc.m_34, 0xe);
    self->m_64 = new (heap) Unk_main_003953D0_Table;
    self->m_64->Create(heap, desc.m_34);
    if (self->m_38 == 0) {
        if (self->m_40 == 0) {
            s32 val_2 = 0x20;
            s32 val = 0x80;
            p = static_cast<u8 *>(sub_main_0012BB30(b->m_4, val_2, val, 1));
            sub_main_0015EBB0(p, 0x20, 0xff);
            self->m_40 = p;
        }
        Unk_main_003953D0 * h3 = self;
        h3->m_38 = 1;
    }
    switch (desc.m_38) {
    case 0:
        self->m_3c = 0;
        break;
    case 1:
        self->m_3c = 0x3f;
        break;
    }
    if (self->m_3c & 1) {
        Unk_main_003953D0_Env * h2 = a;
        sub_main_00394E5C(self, h2, b);
    }
    if (self->m_3c & 2) {
        sub_main_00395220(self, a, b);
    }
    if ((((Unk_DllBattle_SetupRec *)self)->m_3c & 4) != 0) {
        sub_main_00394F78((Unk_DllBattle_SetupRec *)self, a_t, b_t);
    }
    if ((((Unk_DllBattle_SetupRec *)self)->m_3c & 8) != 0) {
        Unk_DllBattle_Pair_003953D0 * h1 = b_t;
        ((Unk_DllBattle_SetupRec *)self)->m_50 = sub_main_00394C3C(a_t, h1, ((Unk_DllBattle_SetupRec *)self)->m_40);
    }
    if (self->m_3c & 0x10) {
        sub_main_00395094(self, a, b);
    }
    if (self->m_3c & 0x20) {
        Unk_main_003953D0_Env * h0 = a;
        self->m_60 = sub_main_00394D5C(h0, b, self->m_40);
    }
    return self;
}
