#include "DllLangSelect/Unk_DllLangSelectVtable_00002284.h"

extern void f_DllLangSelect_000003E0(void* a, void* b, u32 c);
extern void f_DllLangSelect_000003E8(void* a, u32 b);
extern void f_DllLangSelect_000003F0(void* a, void* b, u32 c);
extern void sub_003AA244(void* p);

//! DllLangSelect:0x00001B9C Unk_DllLangSelectVtable_000022B0D0Ev
//! DllLangSelect:0x00001BD4 Unk_DllLangSelectVtable_000022B0D2Ev
//! DllLangSelect:0x00001ACC _ZN32Unk_DllLangSelectVtable_00002284D0Ev
//! DllLangSelect:0x00001B34 _ZN32Unk_DllLangSelectVtable_00002284D2Ev
Unk_DllLangSelectVtable_00002284::~Unk_DllLangSelectVtable_00002284()
{
    delete m_24;
    sub_003AA244(m_20);
}

//! DllLangSelect:0x000019BC _ZN32Unk_DllLangSelectVtable_000022843vf4Ev
void Unk_DllLangSelectVtable_00002284::vf4()
{
    Unk_DllLangSelect_Item** slot = m_24->m_18;
    if (slot) {
        Unk_DllLangSelect_Item* it = *slot;
        if (it->m_c != 1) {
            f_DllLangSelect_000003E0(it->m_4, it->m_0, 0);
            if (it->m_14 && it->m_18 == 1)
                f_DllLangSelect_000003E8(it->m_14, 1);
            f_DllLangSelect_000003E0(it->m_4, it->m_0, 1);
            f_DllLangSelect_000003F0(it->m_10, it->m_0, 0);
        }
    }
}
