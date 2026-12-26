// parts of the profile view (code.bin 00341110); names are guesses, offsets are the game's
#ifndef UNK_MAIN_PROFILELINK_H
#define UNK_MAIN_PROFILELINK_H

#include "types.h"

struct Unk_main_Heap;
class Unk_main_vtable_005DCCE8;
class Unk_main_vtable_005DCDF8;
struct Unk_main_vtable_005DCC80_Target;

// the view's second argument: its heaps at +4 and +8
struct Unk_main_vtable_005DE60C;
struct Unk_main_ProfileViewArg {
    u32 m_0;
    Unk_main_Heap *m_4;
    Unk_main_Heap *m_8;  // the device heap
    u32 m_c;
    Unk_main_vtable_005DE60C *m_10;  // +0x10: what the view base constructor takes twice
};

// a pane named by its layout and index
struct Unk_main_PaneRef {
    Unk_main_vtable_005DCC80_Target *m_layout;
    u32 m_index;
    void Set(Unk_main_vtable_005DCC80_Target *layout, u32 index) { m_layout = layout; m_index = index; }
};

// the object at +0x80 of the view: 0x50 bytes, constructed by code.bin 00343FFC
class Unk_main_ProfileCursor {
public:
    virtual ~Unk_main_ProfileCursor();
    void SetPane(Unk_main_vtable_005DCC80_Target *layout, u32 index) { m_valueC = layout; m_value10 = index; }
    u32 m_4;
    Unk_main_vtable_005DCDF8 *m_8;
    Unk_main_vtable_005DCC80_Target *m_valueC;  // +0xc, the cursor's pane: layout and index
    u32 m_value10;
    Unk_main_vtable_005DCCE8 *m_14;
    Unk_main_PaneRef m_18;
    u8 unk_20[0x10];
    u8 m_30;  // +0x30
    s8 m_31;  // +0x31, the page
    u8 unk_32[0x1e];
};

#endif
