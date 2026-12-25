#ifndef UNK_MAIN_VTABLE_005DCF34_H
#define UNK_MAIN_VTABLE_005DCF34_H
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DCE84.h"
#include "Unk_main_vtable_005DE3BC.h"

extern "C" void sub_main_003A5F00(Unk_main_vtable_005DE3BC *str, const u16 *text);  // copies text into str

// RTTI: app::pss::pss_profile::PssProfileMessageCategory: a label and one text (code.bin 0x003422AC makes it).
// D1 0x00343544 (upstream oras-decomp); the base PssProfileCategory has an inline empty destructor: the D1
// calls no base destructor. Names are guesses.
class Unk_main_vtable_005DCF34 : public Unk_main_vtable_005DCE84 {
public:
    __forceinline Unk_main_vtable_005DCF34(const Unk_main_ProfileLinePos &pos, u32 height, s32 label, const u16 *text, Unk_main_Heap *heap,
                                           s32 selectable, s32 scroll)
        : Unk_main_vtable_005DCE84(pos, height, label)
    {
        m_24 = new (heap) Unk_main_vtable_005DE3BC(0x40, heap);
        m_20 = new (heap) Unk_main_vtable_005DE3BC(0x40, heap);
        m_28 = heap;
        m_2e = 0;
        SetFlags(selectable, scroll);
        SetText(text);
    }
    __forceinline void SetFlags(s32 selectable, s32 scroll) { m_2c = scroll; m_14 = selectable; }
    // a new text starts unscrolled and waits 30 frames
    __forceinline void SetText(const u16 *text)
    {
        sub_main_003A5F00(m_20, text);
        m_34 = 0;
        m_30 = 0;
        m_2e = 0;
        m_32 = 30;
    }
    virtual ~Unk_main_vtable_005DCF34();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);
    virtual void vf4(Unk_main_vtable_005DCDF8 *view, u32 layout, const Unk_main_ProfileTab *tab);
    virtual void vf5(Unk_main_vtable_005DCDF8 *view, u32 layout);
    virtual void vf6(Unk_main_vtable_005DCDF8 *view, u32 layout, const Vec3 *pos);
    virtual void vf7();

    Unk_main_vtable_005DE3BC *m_20;   // +0x20: the shown text; deleted by the destructor
    Unk_main_vtable_005DE3BC *m_24;   // +0x24: the label; deleted by the destructor
    Unk_main_Heap *m_28;   // +0x28
    u8 m_2c;    // +0x2c
    s16 m_2e;   // +0x2e
    s16 m_30;   // +0x30: how far a long text has scrolled
    s16 m_32;   // +0x32: frames until it scrolls
    u8 m_34;    // +0x34: 1 when it has scrolled out
};

#endif
