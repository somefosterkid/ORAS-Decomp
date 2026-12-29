//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllTownmap/unsorted/f_DllTownmap_00007BFC.cpp
#include "DllTownmap/upstream/f_DllTownmap_00007BFC_classes.h"

//! DllTownmap:0x00007BFC _ZN3app7townmap14SecretBaseViewC1EP24Unk_DllTownmap_ViewParamPvS4_S4_
SecretBaseView::SecretBaseView(::Unk_DllTownmap_ViewParam* param, void* owner, void* work, void* resource)
    : t_DllTownmap_000004C8(param, 0, 0), NaviUtil(work, param, owner), m_B0(param), m_B4(0), m_594(0) {
    SetOwner(owner);
    ::Unk_DllTownmap_Save* save = f_DllTownmap_00000218()->m_save;
    m_A8 = save->m_data->m_20400;
    m_AC = save->m_data->m_129A0;
    SetBase(resource);
    Open(f_DllTownmap_00000500(resource), f_DllTownmap_00000460(resource), f_DllTownmap_00000450(resource), 1);
    f_DllTownmap_00000510(this, 1);
    u32 heap = f_DllTownmap_00000450(f_DllTownmap_000005D0(this));
    void* view = f_DllTownmap_000005D0(this);
    void* pane = f_DllTownmap_000005D8(view, 1);
    m_94 = new (m_param->m_heap) ::t_DllTownmap_000005C8(heap);
    f_DllTownmap_000005E0(m_94, 6, pane, 0);
    f_DllTownmap_000005E8(m_94, 0);
    f_DllTownmap_000005F0(m_94, 1);
    f_DllTownmap_00005274(static_cast<NaviUtil*>(this), 0, 3);
    m_5B0 = new (m_B0->m_heap) ::t_DllTownmap_000004E8(f_DllTownmap_000004E0(8), 0x20, m_B0->m_heap, 1, 5);
    f_DllTownmap_00000518(this, static_cast< ::app::ui::UIInputListener*>(this));
}
}
}
