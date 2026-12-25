//@flags: fpreg
//! DllBattle:0x0007D820 sub_DllBattle_0007D820
#include "types.h"
#include "DllBattle/Unk_DllBattle_0007D820.h"

typedef Unk_DllBattle_0007D820_Self Self;
typedef Unk_DllBattle_0007D820_Params Params;
typedef Unk_DllBattle_0007D820_Vec Vec;
typedef Unk_DllBattle_0007D820_Span Span;
static inline int G6_fbits(float x) { return *(int *)&x; }
static inline unsigned G6_ubits(float x) { return *(unsigned *)&x; }

extern "C" void sub_DllBattle_00000190(void);
extern "C" void *sub_DllBattle_000001E8(u32 size, void *heap);
extern "C" Unk_DllBattle_0007D820_Obj18 *sub_DllBattle_000001F0(void *p);
extern "C" void *sub_DllBattle_00000200(void);
extern "C" void *sub_DllBattle_00000208(void *sys, u32 i);
extern "C" void *sub_DllBattle_00000218(void);
extern "C" void sub_DllBattle_000002B8(void *p);
extern "C" s32 sub_DllBattle_00000978(Unk_DllBattle_0007D820_Obj80 *p);
extern "C" void sub_DllBattle_00000980(Unk_DllBattle_0007D820_Obj80 *p, s32 a);
extern "C" void sub_DllBattle_000010E8(void *p, s32 a, s32 value, s32 digits, s32 e, s32 f);
extern "C" void sub_DllBattle_000010F0(void *p, s32 a, s32 b, s32 c);
extern "C" void sub_DllBattle_00001A98(void *p, s32 a, s32 b, s32 c, s32 d);
extern "C" __softfp void sub_DllBattle_00001B30(Unk_DllBattle_0007D820_Obj18 *p, void *heap, s32 a, s32 b, f32 f);
extern "C" void *sub_DllBattle_00001B38(void *p, s32 a);
extern "C" void sub_DllBattle_00001B40(void *p, void *a, void *b);
extern "C" u32 sub_DllBattle_00001B48(void *p);
extern "C" const Unk_DllBattle_0007D820_Src *sub_DllBattle_00001B50(void *p, s32 a);
extern "C" __softfp Vec sub_DllBattle_00001B58(void *p, s32 a, s32 b);
extern "C" Unk_DllBattle_0007D820_Obj80 *sub_DllBattle_00001B60(void *p, Params *params);
extern "C" void sub_DllBattle_00001B68(Span t);
extern "C" void sub_DllBattle_00001B70(void *p, s32 a);
extern "C" void sub_DllBattle_0007DA94(Self *self);
extern "C" void sub_DllBattle_0007DBA8(Self *self, s32 a, s32 b);
extern "C" void sub_DllBattle_0007DFEC(Self *self);
extern "C" void *data_DllBattle_000E0F80;

static __forceinline s32 CountDigits(s32 v) {
    s32 n = 1;
    for (s32 t = v; t >= 10; t /= 10) {
        n++;
    }
    return n;
}

static __forceinline void ShowNumber(Self *self, s32 value) {
    s32 digits = CountDigits(value);
    sub_DllBattle_000010E8(self->m_c, 0, value, digits, 1, 1);
}

static __forceinline Vec MakeVec(f32 x, f32 y, f32 z) {
    Vec v;
    v.x = G6_fbits(x);
    v.y = G6_fbits(y);
    v.z = G6_fbits(z);
    return v;
}

static __forceinline void CopyVec(Vec *d, const Vec *s) {
    f32 x = s->x, y = s->y, z = s->z;
    d->x = G6_fbits(x);
    d->y = G6_fbits(y);
    d->z = G6_fbits(z);
}

static __forceinline Span MakeSpan(s64 ns) {
    Span t;
    t.m_ns = ns;
    return t;
}

extern "C" __softfp void sub_DllBattle_0007D820(Self *self, void *heap, s32 a, s32 b, f32 f) {
  s32 b_l = b;
  f32 f_l = f;
    self->m_3c = 0;
    self->m_30 = 0;
    self->m_2c = 0;
    self->m_38 = 0x10;
    self->m_34 = 0;
    sub_DllBattle_00000190();
    self->m_28 = sub_DllBattle_00000218();
    sub_DllBattle_00000190();
    self->m_4 = sub_DllBattle_00000200();
    self->m_8 = sub_DllBattle_00000208(self->m_4, 0);
    void *mem = sub_DllBattle_000001E8(sizeof(Unk_DllBattle_0007D820_Obj18), heap);
    self->m_0 = mem ? sub_DllBattle_000001F0(mem) : 0;
    sub_DllBattle_00001B30(self->m_0, heap, a, b_l, f_l);
    sub_DllBattle_0007DFEC(self);
    sub_DllBattle_0007DA94(self);
    sub_DllBattle_00001B40(self->m_10, sub_DllBattle_00001B38(self->m_c, 0), data_DllBattle_000E0F80);
    sub_DllBattle_0007DBA8(self, self->m_2c, 0);
    ShowNumber(self, self->m_30);
    sub_DllBattle_000010F0(self->m_c, 0, 0x22, 0);
    Params params;
    const Vec &zero = MakeVec(0.0f, 0.0f, 0.0f);
params.m_2c = zero;
    params.m_4c = -1;
    params.m_50 = 1;
    params.m_44 = 0x10;
    params.m_48 = 1;
    params.m_51 = 1;
    params.m_38 = heap;
    params.m_3c = a;
    params.m_40 = G6_fbits(f_l);
    params.m_0 = self->m_28;
    params.m_4 = sub_DllBattle_00001B48(self->m_c);
    params.m_8 = *sub_DllBattle_00001B50(self->m_c, 1);
    params.m_44 = 0x10;
    params.m_2c = sub_DllBattle_00001B58(self->m_c, 0, 0x24);
    params.m_48 = 0;
    void *mem2 = sub_DllBattle_000001E8(sizeof(Unk_DllBattle_0007D820_Obj80), heap);
    self->m_24 = mem2 ? sub_DllBattle_00001B60(mem2, &params) : 0;
    while (sub_DllBattle_00000978(self->m_24)) {
        sub_DllBattle_00001B68(MakeSpan(1000000));
    }
    sub_DllBattle_00000980(self->m_24, 0);
    sub_DllBattle_00001A98(self->m_c, 0, 5, 1, 1);
    sub_DllBattle_00001B70(self->m_10, 0);
    sub_DllBattle_000002B8(self->m_c);
}
