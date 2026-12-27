//! DllContestPhoto:0x000007D0 sub_DllContestPhoto_000007D0
#include "types.h"
#include "DllContestPhoto/Unk_DllContestPhoto_000007D0.h"

extern "C" extern Unk_DllContestPhoto_7D0_Bss data_DllContestPhoto_00005264;
extern "C" extern u32 data_DllContestPhoto_0000526C;
extern "C" extern Unk_DllContestPhoto_7D0_Xform data_DllContestPhoto_000052C0;
extern "C" extern const Unk_DllContestPhoto_7D0_Pair data_DllContestPhoto_00003000[];
extern "C" extern const s32 data_DllContestPhoto_00003014[];
extern "C" extern const u8 data_DllContestPhoto_0000300C[];
extern "C" extern const u8 data_DllContestPhoto_0000301C[];
extern "C" extern const u8 data_DllContestPhoto_00003054[];
extern "C" extern const u8 data_DllContestPhoto_00003088[];
extern "C" extern const Unk_DllContestPhoto_7D0_Param data_DllContestPhoto_000030B8;

extern "C" s32 sub_DllContestPhoto_000003B8(u32 *);
extern "C" void sub_DllContestPhoto_000003C0(u32 *);
extern "C" void sub_DllContestPhoto_000003C8(Unk_DllContestPhoto_7D0_Self *, Unk_DllContestPhoto_7D0_Env *, s32, s32, Unk_DllContestPhoto_7D0_Entry *, s32, const void *, s32, s32, s32, s32, s32);
extern "C" void *sub_DllContestPhoto_000003D0(Unk_DllContestPhoto_7D0_Self *);
extern "C" void sub_DllContestPhoto_000003D8(void *, s32, s32, s32, s32);
extern "C" void *sub_DllContestPhoto_000003E0(void);
extern "C" void *sub_DllContestPhoto_000003E8(void *);
extern "C" void sub_DllContestPhoto_000003F0(void *, void *, s32, Unk_DllContestPhoto_7D0_Pair *, Unk_DllContestPhoto_7D0_Env *, s32);
extern "C" s32 sub_DllContestPhoto_000003F8(Unk_DllContestPhoto_7D0_Self *);
extern "C" void sub_DllContestPhoto_00000400(void *, s32, s32, s32, const void *, Unk_DllContestPhoto_7D0_Env *, s32);
extern "C" void sub_DllContestPhoto_00000408(void *, s32, s32, s32);
extern "C" void *sub_DllContestPhoto_00000410(u32, void *);
extern "C" void *sub_DllContestPhoto_00000418(Unk_DllContestPhoto_7D0_Self *);
extern "C" void *sub_DllContestPhoto_00000420(void *, void *);
extern "C" void *sub_DllContestPhoto_00000428(void *, void *, s32, s32);
extern "C" void sub_DllContestPhoto_00000430(void *, void *, Unk_DllContestPhoto_7D0_Xform *, s32);
extern "C" void sub_DllContestPhoto_00000438(void *, s32);
extern "C" void sub_DllContestPhoto_00000440(void *, s32);
extern "C" void sub_DllContestPhoto_00000448(Unk_Rec12_DllContestPhoto_00000458 *, void *, s32, s32);
extern "C" void sub_DllContestPhoto_00000450(Unk_DllContestPhoto_7D0_Rect *, void *, s32, s32);
extern "C" void sub_DllContestPhoto_00000458(void *, s32, s32, const Unk_Rec12_DllContestPhoto_00000458 *);
extern "C" void sub_DllContestPhoto_00000460(Unk_DllContestPhoto_7D0_Param *, const Unk_DllContestPhoto_7D0_Param *, u32);
extern "C" s32 sub_DllContestPhoto_00000468(Unk_DllContestPhoto_7D0_Self *, s32);
extern "C" void *sub_DllContestPhoto_00000470(void *, Unk_DllContestPhoto_7D0_Param *, s32);
extern "C" void sub_DllContestPhoto_00000478(void *, s32);
extern "C" void sub_DllContestPhoto_00000480(void *, s32);

static __forceinline void SetVec(Unk_Rec12_DllContestPhoto_00000458 &v, f32 x, f32 y, f32 z) {
    v.m_0 = x;
    v.m_4 = y;
    v.m_8 = z;
}

static __forceinline void InitTable(Unk_DllContestPhoto_7D0_Entry *t, const s32 &id) {
    t[0].m_8 = id;
    t[2].m_8 = id;
}

static __forceinline void SetPair(Unk_DllContestPhoto_7D0_Pair &d, const s32 *s) {
    d = *reinterpret_cast<const Unk_DllContestPhoto_7D0_Pair *>(s);
}

extern "C" void sub_DllContestPhoto_000007D0(Unk_DllContestPhoto_7D0_Self *self, Unk_DllContestPhoto_7D0_Env *env, s32 arg2) {
    Unk_DllContestPhoto_7D0_Entry *table;
    s32 arg2_in;
    s32 id;
    f32 x;
    f32 y;
    f32 z;
    void *made;
    void *view;
    s32 arg2_l = arg2;
    table = data_DllContestPhoto_00005264.m_20;
    if (!(data_DllContestPhoto_00005264.m_4 & 1) && sub_DllContestPhoto_000003B8(&data_DllContestPhoto_00005264.m_4)) {
        InitTable(table, 0x2B);
        sub_DllContestPhoto_000003C0(&data_DllContestPhoto_00005264.m_4);
    }
    s32 h4 = arg2_l;
    arg2_in = h4;
    s32 arg2_in_l = arg2_in;
    const s32 &k = 0x8B;
    const s32 &k_2 = 2;
    Unk_DllContestPhoto_7D0_Entry * h0 = table;
    Unk_DllContestPhoto_7D0_Entry * table_in = h0;
    const s32 &k_3 = 8;
    sub_DllContestPhoto_000003C8(self, env, arg2_in_l, 2, table_in, 3, data_DllContestPhoto_00003088, k_2, 0x8B, 1, 0, k_3);
    sub_DllContestPhoto_000003D8(sub_DllContestPhoto_000003D0(self), 1, 0, 1, 1);
    {
        Unk_DllContestPhoto_7D0_Pair pos;
        SetPair(pos, data_DllContestPhoto_00003014);
        void *name = sub_DllContestPhoto_000003E8(sub_DllContestPhoto_000003E0());
        sub_DllContestPhoto_000003F0(sub_DllContestPhoto_000003D0(self), name, 0, &pos, env, 1);
    }
    id = sub_DllContestPhoto_000003F8(self);
    sub_DllContestPhoto_00000400(sub_DllContestPhoto_000003D0(self), id, 1, 0, data_DllContestPhoto_0000300C, env, 0);
    if (self->m_7C == 7) {
        sub_DllContestPhoto_00000408(sub_DllContestPhoto_000003D0(self), 0, 0, 0);
    }
    if (!(data_DllContestPhoto_00005264.m_8 & 1) && sub_DllContestPhoto_000003B8(&data_DllContestPhoto_0000526C)) {
        {
            Unk_Rec12_DllContestPhoto_00000458 &v = data_DllContestPhoto_000052C0.m_0;
            x = 0.0f;
            y = -290.0f;
            z = 0.0f;
            v.m_0 = x;
            v.m_4 = y;
            v.m_8 = z;
        }
        data_DllContestPhoto_000052C0.m_C = 1.0f;
        data_DllContestPhoto_000052C0.m_10 = 1.0f;
        {
            Unk_Rec12_DllContestPhoto_00000458 &v = data_DllContestPhoto_000052C0.m_14;
            x = 0.0f;
            y = 0.0f;
            z = 0.0f;
            v.m_0 = x;
            v.m_4 = y;
            v.m_8 = z;
        }
        sub_DllContestPhoto_000003C0(&data_DllContestPhoto_0000526C);
    }
    made = sub_DllContestPhoto_00000410(sizeof(Unk_DllContestPhoto_7D0_Obj18), env->m_4);
    void * h5 = made;
    self->m_88 = h5 ? sub_DllContestPhoto_00000420(h5, sub_DllContestPhoto_00000418(self)) : 0;
    sub_DllContestPhoto_00000430(self->m_88, sub_DllContestPhoto_00000428(self->m_88, env->m_4, env->m_10, 1), &data_DllContestPhoto_000052C0, 0);
    Unk_DllContestPhoto_7D0_Self * h3 = self;
    void * h2 = h3->m_88;
    sub_DllContestPhoto_00000438(h2, 1);
    sub_DllContestPhoto_00000440(self->m_88, 1);
    {
        Unk_DllContestPhoto_7D0_Param param;
        Unk_DllContestPhoto_7D0_Rect rect;
        Unk_Rec12_DllContestPhoto_00000458 posA;
        Unk_Rec12_DllContestPhoto_00000458 posB;
        Unk_Rec12_DllContestPhoto_00000458 posC;
        Unk_Rec12_DllContestPhoto_00000458 zero;
        Unk_Rec12_DllContestPhoto_00000458 posE;
        sub_DllContestPhoto_00000448(&posA, sub_DllContestPhoto_000003D0(self), 0, 0xF);
        sub_DllContestPhoto_00000448(&posB, sub_DllContestPhoto_000003D0(self), 0, 0x12);
        sub_DllContestPhoto_00000448(&posC, sub_DllContestPhoto_000003D0(self), 0, 0x15);
        sub_DllContestPhoto_00000450(&rect, sub_DllContestPhoto_000003D0(self), 0, 0xF);
        sub_DllContestPhoto_00000448(&posE, sub_DllContestPhoto_000003D0(self), 0, 6);
        SetVec(zero, 0.0f, 0.0f, 0.0f);
        sub_DllContestPhoto_00000458(sub_DllContestPhoto_000003D0(self), 0, 6, &zero);
        sub_DllContestPhoto_00000458(sub_DllContestPhoto_000003D0(self), 0, 0xF, &posA);
        sub_DllContestPhoto_00000458(sub_DllContestPhoto_000003D0(self), 0, 0x12, &posB);
        sub_DllContestPhoto_00000460(&param, &data_DllContestPhoto_000030B8, sizeof(param));
        param.m_0 = env->m_4;
        param.m_4 = sub_DllContestPhoto_00000468(self, 0);
        param.m_8 = self->m_7C == 0 ? data_DllContestPhoto_0000301C : data_DllContestPhoto_00003054;
        param.m_C = self->m_7C == 0 ? 2 : 1;
        param.m_10 = self->m_7C == 0 ? 2 : 1;
        param.m_14 = self->m_7C == 0 ? 2 : 1;
        param.m_20 = self->m_7C == 0 ? posA.m_4 : posC.m_4;
        param.m_24 = rect.m_8 - rect.m_0;
        param.m_28 = posA.m_4 - posB.m_4;
        bool h1 = self->m_7C == 0;
        param.m_3C = h1 ? 0x60001 : 0x60003;
        param.m_44 = self->m_74;
        param.m_4C = sub_DllContestPhoto_000003E8(sub_DllContestPhoto_000003E0());
        param.m_50 = self->m_88;
        view = sub_DllContestPhoto_00000410(sizeof(Unk_DllContestPhoto_7D0_ObjE0), env->m_4);
        if (view) {
            view = sub_DllContestPhoto_00000470(view, &param, 0);
        }
        self->m_84 = view;
        sub_DllContestPhoto_00000478(view, 0);
        switch ((s8)self->m_7C) {
        case 0:
            sub_DllContestPhoto_00000480(self->m_84, 1);
            break;
        case 7:
            sub_DllContestPhoto_00000480(self->m_84, 0);
            break;
        }
    }
}
