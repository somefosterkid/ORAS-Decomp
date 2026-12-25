//@flags: fpreg
//! DllSparringMenu:0x00004E24 sub_DllSparringMenu_00004E24
#include "types.h"
#include "DllSparringMenu/Unk_DllSparringMenu_flow_00000698_A1.h"

typedef Unk_DllSparringMenu_flow_00000698_A1 Seq;

extern "C" s32 sub_DllSparringMenu_00000360(Unk_main_vtable_005DCC80_Target *p);
extern "C" s32 sub_DllSparringMenu_00000548(Unk_main_vtable_005DCC80_Target *p);
extern "C" s32 sub_DllSparringMenu_00000550(Unk_main_vtable_005DCC80_Target *p);
extern "C" void sub_DllSparringMenu_000052E8(Unk_DllSparringMenu_flow_00000698_Entry0 *p);
extern "C" const Seq::StepFn data_DllSparringMenu_00006288[];

static inline s32 GetKind(Unk_DllSparringMenu_flow_00000698_Entry4 *e4)
{
    if (e4->m_18 == 0)
        return 0;
    s32 v = sub_DllSparringMenu_00000548(e4->m_18);
    if (v != 2)
        e4->m_1c = -1;
    return v;
}

static inline s32 GetNextSound(Seq *self)
{
    if (!sub_DllSparringMenu_00000360(self->m_28->m_4->m_18)) {
        self->m_28->m_0->m_c->vf8();
        switch (self->m_28->m_0->m_c->m_88) {
        case 1: break;
        case 2: return 0x10;
        case 3: return 0xE;
        case 4: return 0xF;
        }
    }
    Unk_DllSparringMenu_flow_00000698_Entry *entry = self->m_28;
    if (entry->m_0->m_c->m_88 == 0) {
        Unk_DllSparringMenu_flow_00000698_Entry4 *e4 = entry->m_4;
        s32 v = GetKind(e4);
        self->m_100 = v;
        switch (v) {
        case 0: break;
        case 2: return self->m_28->m_4->m_1c;
        case 1:
        case 3: return sub_DllSparringMenu_00000550(self->m_28->m_4->m_18);
        }
    }
    return 0x13;
}

//! DllSparringMenu:0x00004E24 sub_DllSparringMenu_00004E24
extern "C" s32 sub_DllSparringMenu_00004E24(Seq *self) {
  Seq * self_l = self;
    Unk_DllSparringMenu_flow_00000698_Entry *entry = self_l->m_28;
    Unk_DllSparringMenu_flow_00000698_Step *step = &self_l->m_18;
    if (entry != 0 && *self_l->m_18.m_seq != 1)
        self_l->m_104 = GetNextSound(self_l);
    step->m_state = (self_l->*data_DllSparringMenu_00006288[step->m_state])();
    if (step->m_state != 6) {
        if (entry != 0)
            sub_DllSparringMenu_000052E8(entry->m_0);
        return 0;
    }
    self_l->m_4->SetResult(self_l->m_44);
    return 1;
}
