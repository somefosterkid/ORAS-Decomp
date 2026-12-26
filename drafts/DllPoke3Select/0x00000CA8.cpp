//@flags: fpregO2
//! DllPoke3Select:0x00000CA8 sub_DllPoke3Select_00000CA8
#include "DllPoke3Select/Unk_DllPoke3Select_flow_00000CA8_A1.h"
#include "DllPoke3Select/Unk_DllPoke3Select_Models_00002FD0.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_000079FC.h"

typedef Unk_DllPoke3Select_flow_00000CA8_A1 Context;
typedef Unk_DllPoke3Select_Models_00002FD0 Resources;
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007988.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007918.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007978.h"
typedef Unk_DllPoke3SelectVtable_000079FC UpperView;
typedef Unk_DllPoke3SelectVtable_00007988 LowerView;
typedef Unk_DllPoke3SelectVtable_00007978 ModelSet;

extern "C" {
void sub_DllPoke3Select_000001D4(u32 a, u32 b, u32 c);
void sub_DllPoke3Select_00000234(void *layer, u32 a);
void sub_DllPoke3Select_0000023C(void *layer, s32 a);
void sub_DllPoke3Select_000015A0(LowerView *view, Context *context);
void sub_DllPoke3Select_0000238C(UpperView *view, Context *context);
void sub_DllPoke3Select_00002EA8(ModelSet *set, Context *context, void *res, void *scene, s32 a, s32 b);
void sub_DllPoke3Select_00002FD0(Resources *resources);
void sub_DllPoke3Select_000030F8(Resources *resources, const Poke3SelectButton *table, u32 count);
u32 sub_DllPoke3Select_00003B9C(Unk_DllPoke3SelectVtable_00007A4C *starter, Context *context);
}
extern const Poke3SelectButton data_DllPoke3Select_000073A0[3];
extern const Poke3SelectButtonTable data_DllPoke3Select_0000A5C8;

static __forceinline u32 LoadBackground(Poke3SelectBackground *self, Context *context) {
    switch (self->m_step) {
    default:
        sub_DllPoke3Select_000001D4(0, 0, 0);
    case 0:
        sub_DllPoke3Select_00000234(self->m_4, context->m_10);
        sub_DllPoke3Select_0000023C(self->m_4, 1);
        self->m_step = 1;
        break;
    case 1:
        self->m_step = 2;
        break;
    case 2:
        return 1;
    }
    return 0;
}
static __forceinline Resources *Res(UpperView *self) { return reinterpret_cast<Resources *>(self->m_90); }
static __forceinline Resources *Res(LowerView *self) { return reinterpret_cast<Resources *>(self->m_88); }

static __forceinline u32 LoadModels(UpperView *self, Context *const &context) {
    UpperView *self_s = self;
    switch (self->m_e0) {
    case 0:
        sub_DllPoke3Select_000030F8(Res(self), data_DllPoke3Select_000073A0, 3);
        self->m_e0 = 1;
    case 1:
        if (Res(self_s)->state != 3) {
            break;
        }
        self_s->m_e0 = 2;
    case 2:
        {
            s32 val_2 = 3;
            s32 val = 0;
            sub_DllPoke3Select_00002EA8(reinterpret_cast<ModelSet *>(self_s->m_9c), context, Res(self_s)->ents[1].anim, self_s->m_78->m_14->m_38, val, val_2);
        }
        sub_DllPoke3Select_0000238C(self_s, context);
        self_s->m_e0 = 3;
    case 3:
        return 1;
    }
    sub_DllPoke3Select_00002FD0(Res(self_s));
    return 0;
}
static __forceinline u32 LoadUpper(UpperView *self, Context *context) {
    u32 done = 1;
    for (s32 i = 0; i < 3; i++) {
        done &= sub_DllPoke3Select_00003B9C(self->m_84[i], context);
    }
    return LoadModels(self, context) & done;
}
static __forceinline u32 LoadLower(LowerView *self, Context *context) {
    switch (self->m_ac) {
    case 0:
        {
            Poke3SelectButtonTable table = data_DllPoke3Select_0000A5C8;
            table.m_button[4].m_c = self->m_7c->m_10->m_18;
            sub_DllPoke3Select_000030F8(Res(self), table.m_button, 5);
            self->m_ac = 1;
        }
    case 1:
        if (Res(self)->state != 3) {
            break;
        }
        self->m_ac = 2;
    case 2:
        sub_DllPoke3Select_00002EA8(reinterpret_cast<ModelSet *>(self->m_a4), context, Res(self)->ents[3].anim, self->m_7c->m_14->m_38, 1, 4);
        sub_DllPoke3Select_000015A0(self, context);
        self->m_ac = 3;
    case 3:
        return 1;
    }
    sub_DllPoke3Select_00002FD0(Res(self));
    return 0;
}

extern "C" u32 sub_DllPoke3Select_00000CA8(Unk_DllPoke3SelectVtable_00007918 *self, Context *context) {
    u32 done = LoadBackground(reinterpret_cast<Poke3SelectBackground *>(self->m_84), context);
    done = LoadUpper(reinterpret_cast<UpperView *>(self->m_7c), context) & done;
    done = LoadLower(reinterpret_cast<LowerView *>(self->m_80), context) & done;
    return done;
}
