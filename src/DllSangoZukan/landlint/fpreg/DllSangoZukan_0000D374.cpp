//@flags: fpreg
//! DllSangoZukan:0x0000D374 sub_DllSangoZukan_0000D374
#include "types.h"
#include "gdata/DllSangoZukan.h"
#include "nw/lyt/Pane.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030EB8.h"
#include "DllSangoZukan/Unk_DllSangoZukan_LayoutPane.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000248.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000250.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000258.h"
#include "DllSangoZukan/sub_DllSangoZukan_000002C0.h"
#include "DllSangoZukan/sub_DllSangoZukan_000002D8.h"
#include "DllSangoZukan/sub_DllSangoZukan_000002E0.h"
#include "DllSangoZukan/sub_DllSangoZukan_000002F0.h"
#include "DllSangoZukan/sub_DllSangoZukan_000005E0.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000858.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000860.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000868.h"
#include "DllSangoZukan/sub_DllSangoZukan_0000CEDC.h"
#include "DllSangoZukan/sub_DllSangoZukan_0000CFA8.h"
#include "DllSangoZukan/sub_DllSangoZukan_00015EC0.h"

typedef Unk_DllSangoZukan_LayoutPane Pane;
extern const u8 data_DllSangoZukan_0002C004[];
extern const u8 data_DllSangoZukan_0002C008[];
extern const u8 data_DllSangoZukan_0002C00C[];
extern const u8 data_DllSangoZukan_0002C02C[];
extern const u8 data_DllSangoZukan_0002FB94[];
extern const s32 data_DllSangoZukan_00037E9C[];

static __forceinline Unk_DllSangoZukan_LayoutOwner *Owner(Unk_DllSangoZukan_vtable_00030EB8 *self) {
    return static_cast<Unk_DllSangoZukan_LayoutOwner *>(self->m_1c);
}

// the topmost parent of a pane
static __forceinline nw::lyt::Pane *RootOf(void *layout, const u32 &index) {
    nw::lyt::Pane *root = 0;
    for (nw::lyt::Pane *p = sub_DllSangoZukan_000002E0(layout, index); p != 0; p = p->m_parent) {
        root = p;
    }
    return root;
}

extern "C" s32 sub_DllSangoZukan_0000D374(Unk_DllSangoZukan_vtable_00030EB8 *self) {
    self->m_2c = sub_DllSangoZukan_00000250(self->m_c, sub_DllSangoZukan_00000248(self->m_20), 0x80);
    sub_DllSangoZukan_00000258(self->m_20, self->m_24, self->m_2c, self->m_8->vf13());
    Unk_DllSangoZukan_LayoutOwner *owner1 = Owner(self);
    u32 resource = sub_DllSangoZukan_000002C0(owner1->m_50, self->m_14, self->m_2c, 1, 0);
    self->m_30 = resource;
    Unk_DllSangoZukan_LayoutOwner *owner2 = Owner(self);
    sub_DllSangoZukan_00000858(owner2->m_50, resource, 0x30000);

    Unk_DllSangoZukan_LayoutOwner *owner3 = Owner(self);
    void *layout0 = sub_DllSangoZukan_000002D8(owner3->m_50, self->m_30, 10, data_DllSangoZukan_0002FB94, 3, 3, data_DllSangoZukan_00037E9C, 1, 0, 0);
    self->m_34 = layout0;
    sub_DllSangoZukan_000005E0(layout0, 0);
    sub_DllSangoZukan_000002F0(self->m_34);
    Unk_DllSangoZukan_LayoutOwner *owner4 = Owner(self);
    void *camera0 = sub_DllSangoZukan_00000860(owner4->m_50, 1);
    sub_DllSangoZukan_00000868(self->m_34, sub_DllSangoZukan_00015EC0(self->m_1c, 4), camera0);
    self->m_48 = RootOf(self->m_34, 0x29);

    Unk_DllSangoZukan_LayoutOwner *owner5 = Owner(self);
    void *layout1 = sub_DllSangoZukan_000002D8(owner5->m_50, self->m_30, 11, data_DllSangoZukan_0002C004, 1, 1, data_DllSangoZukan_00037E9C, 1, 0, 0);
    self->m_38 = layout1;
    sub_DllSangoZukan_000005E0(layout1, 0);
    sub_DllSangoZukan_000002F0(self->m_38);
    Unk_DllSangoZukan_LayoutOwner *owner6 = Owner(self);
    void *camera1 = sub_DllSangoZukan_00000860(owner6->m_50, 1);
    sub_DllSangoZukan_00000868(self->m_38, sub_DllSangoZukan_00015EC0(self->m_1c, 3), camera1);
    self->m_4c = RootOf(self->m_38, 0xBF);

    Unk_DllSangoZukan_LayoutOwner *owner7 = Owner(self);
    void *layout2 = sub_DllSangoZukan_000002D8(owner7->m_50, self->m_30, 12, data_DllSangoZukan_0002C02C, 2, 2, data_DllSangoZukan_00037E9C, 1, 0, 0);
    self->m_3c = layout2;
    sub_DllSangoZukan_000005E0(layout2, 0);
    sub_DllSangoZukan_000002F0(self->m_3c);
    Unk_DllSangoZukan_LayoutOwner *owner8 = Owner(self);
    void *camera2 = sub_DllSangoZukan_00000860(owner8->m_50, 1);
    sub_DllSangoZukan_00000868(self->m_3c, sub_DllSangoZukan_00015EC0(self->m_1c, 2), camera2);
    self->m_50 = RootOf(self->m_3c, 0xC6);

    Unk_DllSangoZukan_LayoutOwner *owner9 = Owner(self);
    void *layout3 = sub_DllSangoZukan_000002D8(owner9->m_50, self->m_30, 8, data_DllSangoZukan_0002C008, 1, 1, &data_DllSangoZukan_00037EC0, 1, 0, 0);
    self->m_40 = layout3;
    sub_DllSangoZukan_000005E0(layout3, 0);
    sub_DllSangoZukan_000002F0(self->m_40);
    self->m_54 = RootOf(self->m_40, 0);

    Unk_DllSangoZukan_LayoutOwner *owner10 = Owner(self);
    void *layout4 = sub_DllSangoZukan_000002D8(owner10->m_50, self->m_30, 9, data_DllSangoZukan_0002C00C, 1, 1, &data_DllSangoZukan_00037EC0, 1, 0, 0);
    self->m_44 = layout4;
    sub_DllSangoZukan_000005E0(layout4, 0);
    sub_DllSangoZukan_000002F0(self->m_44);
    self->m_58 = RootOf(self->m_44, 0x14);

    sub_DllSangoZukan_000002E0(self->m_44, 0x15)->SetVisible(false);
    sub_DllSangoZukan_0000CEDC(self);
    sub_DllSangoZukan_0000CFA8(self);
    self->m_4 = (self->m_4 + 1) % 12U;
    return 0;
}
