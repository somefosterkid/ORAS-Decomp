//@flags: fpreg
//! DllSangoStaffroll:0x0000436C _ZN37Unk_DllSangoStaffroll_vtable_000066504LoadEv
#include "types.h"
#include "nw/lyt/TextBox.h"
#include "DllSangoStaffroll/StaffrollNameLoad.h"

extern "C" void *sub_DllSangoStaffroll_00000410(void *owner);
extern "C" void *sub_DllSangoStaffroll_000003E0(void *id);
extern "C" void sub_DllSangoStaffroll_000005F0(void *file, Unk_DllSangoStaffroll_Heap *heap, s32 id, s32 flag);
extern "C" void sub_DllSangoStaffroll_000005F8(void *file, s32 id, u32 value, Unk_DllSangoStaffroll_Heap *heap);
extern "C" s32 sub_DllSangoStaffroll_00000600(void *file, s32 id);
extern "C" void sub_DllSangoStaffroll_00000608(void *file, Unk_DllSangoStaffroll_LoadParam *param);
extern "C" s32 sub_DllSangoStaffroll_00000610(void *file, void **data);
extern "C" void sub_DllSangoStaffroll_00000618(void *file, s32 id);
extern "C" void *sub_DllSangoStaffroll_00000620(void *system, s32 a, void *data, s32 b, s32 c);
extern "C" s32 sub_DllSangoStaffroll_00000628(u32 *guard);
extern "C" void sub_DllSangoStaffroll_00000630(u32 *guard);
extern "C" Unk_DllSangoStaffroll_Layout *sub_DllSangoStaffroll_00000638(void *system, void *resource, s32 a, s32 b,
    s32 c, s32 d, const Unk_DllSangoStaffroll_View *view, s32 count, s32 e, s32 f);
extern "C" void sub_DllSangoStaffroll_00000640(Unk_DllSangoStaffroll_Layout *layout, s32 value);
extern "C" nw::lyt::PaneImpl *sub_DllSangoStaffroll_00000648(Unk_DllSangoStaffroll_Layout *layout, s32 index);
extern "C" nw::lyt::TextBox *sub_DllSangoStaffroll_00000650(Unk_DllSangoStaffroll_Layout *layout, u32 id);
extern "C" const u32 data_DllSangoStaffroll_0000643C[2][20];
extern "C" Unk_DllSangoStaffroll_Statics_0000436C data_DllSangoStaffroll_00008798;

static __forceinline nw::lyt::PaneImpl *Root_1(Unk_DllSangoStaffroll_Layout *layout) {
    nw::lyt::PaneImpl *root = 0;
    for (nw::lyt::PaneImpl *pane = sub_DllSangoStaffroll_00000648(layout, 2); pane != 0; pane = pane->m_parent) {
        root = pane;
    }
    return root;
}
static __forceinline nw::lyt::PaneImpl *Root_2(Unk_DllSangoStaffroll_Layout * const &layout) {
    nw::lyt::PaneImpl *root = 0;
    for (nw::lyt::PaneImpl *pane = sub_DllSangoStaffroll_00000648(layout, 0x2F); pane != 0; pane = pane->m_parent) {
        root = pane;
    }
    return root;
}

static __forceinline void Step1(Unk_DllSangoStaffroll_View *const &lowerView) {
    if (!(data_DllSangoStaffroll_00008798.m_0 & 1) && sub_DllSangoStaffroll_00000628(&data_DllSangoStaffroll_00008798.m_0)) {
        lowerView->Init(1.0f, -1.0f, 0.0f);
        sub_DllSangoStaffroll_00000630(&data_DllSangoStaffroll_00008798.m_0);
    }
}
static __forceinline nw::lyt::TextBox * Call1(Unk_DllSangoStaffroll_Layout * a0, const u32 &a1) { return sub_DllSangoStaffroll_00000650(a0, a1); }
void Unk_DllSangoStaffroll_vtable_00006650::Load()
{
    m_44.m_c = 0;
    void *file = sub_DllSangoStaffroll_00000410(m_10.m_4);
    void *system = sub_DllSangoStaffroll_000003E0(m_10.m_c);
    s32 kept_2 = 1;
    s32 kept = 1;
    switch (m_44.m_8) {
    case 0:
        sub_DllSangoStaffroll_000005F0(file, m_4, 0xE5, 0);
        sub_DllSangoStaffroll_000005F8(file, 0xE5, m_4->v34(), m_4);
        m_44.m_8++;
    case 1:
        {
            s32 kept_3 = 0xE5;
            if (!sub_DllSangoStaffroll_00000600(file, kept_3)) {
                return;
            }
            Unk_DllSangoStaffroll_LoadParam param(kept_3);
            param.m_10 = m_4->v34();
            param.m_14 = m_4->v34();
            param.m_18 = m_4;
            param.m_1c = 0x80;
            param.m_20 = &m_24.m_data;
            sub_DllSangoStaffroll_00000608(file, &param);
            m_44.m_8++;
        }
    case 2:
        if (!sub_DllSangoStaffroll_00000610(file, &m_24.m_data)) {
            return;
        }
        sub_DllSangoStaffroll_00000618(file, 0xE5);
        m_44.m_8++;
    case 3:
        {
            m_24.m_resource = sub_DllSangoStaffroll_00000620(system, m_10.m_0, m_24.m_data, 1, 0);
            Unk_DllSangoStaffroll_View *upperView = &data_DllSangoStaffroll_00008798.m_c;
            if (!(data_DllSangoStaffroll_00008798.m_4 & 1) && sub_DllSangoStaffroll_00000628(&data_DllSangoStaffroll_00008798.m_4)) {
                upperView->Init(0.0f, 0.0f, 0.0f);
                sub_DllSangoStaffroll_00000630(&data_DllSangoStaffroll_00008798.m_4);
            }
            m_24.m_upper = sub_DllSangoStaffroll_00000638(system, m_24.m_resource, 1, 0, 0, 0, upperView, kept, 0, 0);
            sub_DllSangoStaffroll_00000640(m_24.m_upper, 0);
            m_24.m_upperRoot = Root_1(m_24.m_upper);
            m_24.m_upperPane = sub_DllSangoStaffroll_00000648(m_24.m_upper, 2);
            Unk_DllSangoStaffroll_View *lowerView = &data_DllSangoStaffroll_00008798.m_30;
            Step1(lowerView);
            m_24.m_lower = sub_DllSangoStaffroll_00000638(system, m_24.m_resource, 3, 0, 0, 0, lowerView, kept_2, 0, 0);
            sub_DllSangoStaffroll_00000640(m_24.m_lower, 0);
            m_24.m_lowerRoot = Root_2(m_24.m_lower);
            m_24.m_lowerPane = sub_DllSangoStaffroll_00000648(m_24.m_lower, 0x2F);
            for (s32 i = 0; i < 20; i++) {
                m_texts[i] = new (m_4) app::sango_staffroll::StaffrollTextBox( sub_DllSangoStaffroll_00000650(m_24.m_upper, data_DllSangoStaffroll_0000643C[0][i]), Call1(m_24.m_lower, data_DllSangoStaffroll_0000643C[1][i]));
            }
            m_44.m_8++;
        }
    }
    m_44.m_8 = 0;
    m_44.m_c = 1;
    m_44.m_4++;
}
