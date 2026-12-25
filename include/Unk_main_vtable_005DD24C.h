#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD24C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD24C_H

#include <stddef.h>
#include "types.h"
#include "nw/lyt/TextBox.h"
#include "main/Unk_0014D580.h"
#include "main/Unk_main_vtable_005DD064.h"
#include "Unk_main_vtable_005DD3E4.h"

struct Unk_DllField_vtable_00107604;

extern "C" void *sub_main_001235A8(u32 size, void *heap);
extern "C" void sub_main_003016E0(void *dst, u32 size);

// one entry of a window: which window, and the index in it
struct Unk_main_005DD24C_CellRef {
    __forceinline Unk_main_005DD064_Owned *GetText() const { return m_window->GetText(m_index); }
    __forceinline bool HasIcon() const { return m_window->HasIcon(m_index); }
    __forceinline bool IsMarked() const { return m_window->IsMarked(m_index); }

    Unk_main_vtable_005DD064 *m_window;
    u32 m_index;
};

// one shown entry of a menu (0x18 bytes in the 32-bit build)
struct Unk_main_005DD24C_Button {
    u32 m_id;                             // the number its panes are asked for with
    s32 m_4;
    Unk_main_005DD24C_CellRef m_ref;      // +0x08
    u8 m_state;                           // +0x10
    Unk_main_005DD24C_Button *m_14;       // the entry it opens beside
};

// the frame around the chosen entry (vtable 0x005DD054, made by 0x00350DC8, 0x18 bytes in the 32-bit build)
class Unk_main_CursorFrame {
public:
    __forceinline Unk_main_CursorFrame(Unk_DllField_vtable_00107604 *layout)
        : m_4(0), m_8(0), m_c(layout), m_10(0), m_14(-1) {}
    virtual ~Unk_main_CursorFrame();
    static void *operator new(size_t size, void *heap) throw() { return sub_main_001235A8(size, heap); }

    s32 m_4;
    void *m_8;
    Unk_DllField_vtable_00107604 *m_c;
    Unk_0014D580 *m_10;
    u32 m_14;
};

// RTTI: app::tool::MenuWindowDrawer
class Unk_main_vtable_005DD24C {
public:
    virtual ~Unk_main_vtable_005DD24C() {}               // slots 0,1
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual Unk_0014D580 *GetView() = 0;                 // slot 5
    virtual void vf6() = 0;
    virtual nw::lyt::Pane *GetButtonPane(u32 id) = 0;    // slot 7
    virtual void vf8() = 0;
    virtual nw::lyt::TextBox *GetTextBox(u32 id) = 0;    // slot 9
    virtual nw::lyt::Pane *vf10(u32 id) = 0;
    virtual nw::lyt::Pane *vf11(u32 id) = 0;
    virtual s32 vf12(u32 index) = 0;                     // slot 12: the pane id of a button
    virtual s32 *vf13(u32 *count) = 0;                   // slot 13: the pane ids that can be touched
    virtual nw::lyt::Pane *vf14(u32 id) = 0;
    virtual void vf15(u32 a1) = 0;
    virtual void vf16(u32 a1) = 0;
    virtual void vf17(u32 a1) = 0;
    virtual void vf18(u32 a1) = 0;
    virtual void vf19(u32 a1) = 0;
    virtual void vf20(u32 a1) = 0;
    virtual void vf21(u32 a1) = 0;
    virtual void vf22(u32 a1) = 0;
    virtual s32 vf23(s32 a1) = 0;
    virtual s32 vf24(s32 a1) = 0;
    virtual s32 vf25(s32 a1) = 0;

    static void *operator new(size_t size, void *heap) throw() { return sub_main_001235A8(size, heap); }

    s32 m_4;
    void *m_8;
    Unk_main_vtable_005DD3E4 *m_c;
    Unk_main_005DD24C_Button m_buttons[16];              // +0x10
    u32 m_190;                                           // how many of them are used
    void *m_194;
    s32 m_198;
    u8 m_19c;
    Unk_main_CursorFrame *m_1a0;
    u8 m_1a4;
};

#endif
