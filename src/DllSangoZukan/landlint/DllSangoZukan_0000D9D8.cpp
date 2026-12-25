//! DllSangoZukan:0x0000D9D8 sub_DllSangoZukan_0000D9D8
#include "types.h"
#include <new>
#include "nw/lyt/Pane.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030F04.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030DF8.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030E90.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Sti_00037E9C.h"
#include "gdata/DllSangoZukan.h"
#include "DllSangoZukan/sub_DllSangoZukan_0000D9D8.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Flow140FC.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000248.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000250.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000258.h"
#include "DllSangoZukan/sub_DllSangoZukan_000002C0.h"
#include "DllSangoZukan/sub_DllSangoZukan_000002D8.h"
#include "DllSangoZukan/sub_DllSangoZukan_000002E0.h"
#include "DllSangoZukan/sub_DllSangoZukan_000002F0.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000320.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000328.h"
#include "DllSangoZukan/sub_DllSangoZukan_000003E0.h"
#include "DllSangoZukan/sub_DllSangoZukan_000005E0.h"
#include "DllSangoZukan/sub_DllSangoZukan_0000DC64.h"
#include "DllSangoZukan/sub_DllSangoZukan_00015D00.h"

extern "C" const u32 data_DllSangoZukan_0002CAF0[3][2];
extern "C" const u32 data_DllSangoZukan_0002FEC4[];
extern "C" Unk_DllSangoZukan_Sti_00037E9C data_DllSangoZukan_00037E9C;

static __forceinline nw::lyt::Pane *RootPane(Unk_DllBattle_Obj8 *layout, u32 id) {
    nw::lyt::Pane *root = 0;
    for (nw::lyt::Pane *pane = sub_DllSangoZukan_000002E0(layout, id); pane != 0; pane = pane->m_parent) {
        root = pane;
    }
    return root;
}

static __forceinline u32 OpenResource(Unk_DllSangoZukan_vtable_00030F04 *self) {
    Unk_ZukanLinkTarget *target = self->m_18->m_target;
    return sub_DllSangoZukan_000002C0(target->m_50, self->m_14, self->m_24, 1, 0);
}

static __forceinline Unk_DllBattle_Obj8 *LoadLayout(Unk_DllSangoZukan_vtable_00030F04 *self, u32 id, const u32 *panes, u32 paneCount, u32 textCount, const void *camera) {
    Unk_ZukanLinkTarget *target = self->m_18->m_target;
    return static_cast<Unk_DllBattle_Obj8 *>(sub_DllSangoZukan_000002D8(target->m_50, self->m_28, id, panes, paneCount, textCount, camera, 1, 0, 0));
}

static __forceinline void Init(Unk_DllSangoZukan_vtable_00030DF8 *l, Unk_ZukanLink *link, u32 *kind, u32 *value, u32 *request) {
    l->m_4 = link;
    l->m_8 = kind;
    l->m_c = value;
    l->m_10 = request;
}

static __forceinline void Init(Unk_DllSangoZukan_vtable_00030E90 *l, Unk_ZukanLink *link, u32 *request) {
    l->m_4 = link;
    l->m_8 = request;
}

extern "C" void sub_DllSangoZukan_0000D9D8(Unk_DllSangoZukan_vtable_00030F04 *self) {
    self->m_24 = sub_DllSangoZukan_00000250(self->m_c, sub_DllSangoZukan_00000248(self->m_1c), 0x80);
    sub_DllSangoZukan_00000258(self->m_1c, self->m_20, self->m_24, self->m_8->vf13());
    self->m_28 = OpenResource(self);
    self->m_2c = LoadLayout(self, 9, data_DllSangoZukan_0002FEC4, 7, 7, &data_DllSangoZukan_00037E9C);
    self->m_34 = RootPane(self->m_2c, 9);
    sub_DllSangoZukan_000005E0(self->m_2c, 0);
    sub_DllSangoZukan_000002F0(self->m_2c);
    self->m_30 = LoadLayout(self, 8, 0, 0, 0, &data_DllSangoZukan_00037EC0);
    self->m_38 = RootPane(self->m_30, 0);
    self->m_38->SetVisible(false);
    sub_DllSangoZukan_00000320(self->m_2c, 0, 0);
    sub_DllSangoZukan_00000328(self->m_2c, 0, 0.0f);
    sub_DllSangoZukan_000003E0(self->m_2c, 0, 0.0f);
    for (s32 i = 0; i < 3; i++) {
        self->m_150[i] = 0;
        sub_DllSangoZukan_00000320(self->m_2c, data_DllSangoZukan_0002CAF0[i][0], 0);
    }
    sub_DllSangoZukan_0000DC64(self);
    if (self->m_18->m_4c.m_0 == 0) {
        self->m_180 = true;
    } else {
        self->m_180 = false;
    }
    self->m_178 = new (sub_DllSangoZukan_00000210(sizeof(Unk_DllSangoZukan_vtable_00030DF8), self->m_8)) Unk_DllSangoZukan_vtable_00030DF8;
    Init(self->m_178, self->m_18, &self->m_exit.m_kind, &self->m_exit.m_value, &self->m_174);
    self->m_17c = new (sub_DllSangoZukan_00000210(sizeof(Unk_DllSangoZukan_vtable_00030E90), self->m_8)) Unk_DllSangoZukan_vtable_00030E90;
    Init(self->m_17c, self->m_18, &self->m_174);
    sub_DllSangoZukan_00015D00(self);
}
