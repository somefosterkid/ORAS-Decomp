#ifndef INCLUDE_DLLTOWNMAP_UPSTREAM_F_DLLTOWNMAP_00007BFC_CLASSES_H
#define INCLUDE_DLLTOWNMAP_UPSTREAM_F_DLLTOWNMAP_00007BFC_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllTownmap_00007BFC.cpp; names are guesses
#include "DllTownmap/upstream/f_DllTownmap_00007BFC.h"
class SecretBaseView : public ::t_DllTownmap_000004C8, public ::app::ui::UIInputListener, public ::app::tool::PaneList::CallBack, public NaviUtil {
public:
    SecretBaseView(::Unk_DllTownmap_ViewParam* param, void* owner, void* work, void* resource);
    virtual ~SecretBaseView();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    void SetBase(void* resource) {
        m_base.m_kind = f_DllTownmap_00000378(resource, 4);
        m_base.m_first = 1;
        m_base.m_second = 1;
    }
    void Open(u32 b, u32 a, u32 heap, u32 count) {
        f_DllTownmap_00000508(this, m_B0, heap, 15, &m_base, count, a, b);
    }
    u8* m_A8;
    u8* m_AC;
    ::Unk_DllTownmap_ViewParam* m_B0;
    u8 m_B4;
    u8 pad_B5[0x4DF];
    u8 m_594;
    u8 pad_595[0xB];
    ::Unk_DllTownmap_Base m_base;
    u8 pad_5A8[8];
    ::t_DllTownmap_000004E8* m_5B0;
};

#endif
