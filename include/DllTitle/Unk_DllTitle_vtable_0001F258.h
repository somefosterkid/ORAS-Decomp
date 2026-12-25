#ifndef INCLUDE_UNK_DLLTITLE_VTABLE_0001F258_H
#define INCLUDE_UNK_DLLTITLE_VTABLE_0001F258_H

#include "types.h"

// Unk_DllTitle_vtable_0001F258 (module DllTitle, as-rev2 vtable): generated from the code of its 8 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllTitle_vtable_0001F258: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
class Unk_DllTitle_vtable_0001F258;
class Unk_DllTitle_vtable_0001F2A8;

// RTTI: movie::IChildScene<movie::MovieProcBase>, a part of the scene; it knows the process and the scene
struct Unk_DllTitle_vtable_0001F258_Poly {
    Unk_DllTitle_vtable_0001F258_Poly() : m_4(0), m_8(0) {}
    void SetProcess(Unk_DllTitle_vtable_0001F2A8 *process) { m_4 = process; }
    void SetScene(Unk_DllTitle_vtable_0001F258 *scene) { m_8 = scene; }
    virtual ~Unk_DllTitle_vtable_0001F258_Poly() {}  // slots 0,1; the destructor of 0001F280 calls nothing for it (DllTitle:00016E0C)
    virtual void vf2();
    virtual s32 vf3();
    virtual void vf4();

    Unk_DllTitle_vtable_0001F2A8 *m_4;  // +0x4
    Unk_DllTitle_vtable_0001F258 *m_8;  // +0x8
};

class Unk_DllTitle_vtable_0001F258 {
public:
    Unk_DllTitle_vtable_0001F258();  // constructor, DllTitle:0001714C
    virtual ~Unk_DllTitle_vtable_0001F258();  // slots 0,1 (D1,D0), DllTitle:0001D580
    virtual void vf2();  // slot 2, DllTitle:0001D46C
    virtual void vf3();  // slot 3, DllTitle:0001D470; parameters: lower bound from its code
    virtual void vf4();  // slot 4, DllTitle:0001D450
    virtual void vf5();  // slot 5, DllTitle:0001D4E8
    virtual void vf6();  // slot 6, DllTitle:0001D434
    virtual void vf7();  // slot 7, DllTitle:0001D504
    // takes the part and tells it the process and this scene (inlined into DllTitle:00017278)
    void SetSecond(Unk_DllTitle_vtable_0001F258_Poly *part)
    {
        m_10 = part;
        part->SetScene(this);
        m_10->SetProcess(m_4);
    }

    Unk_DllTitle_vtable_0001F2A8 *m_4;  // +0x4: the process this scene is a member of
    u8 unk_8[0x4];
    Unk_DllTitle_vtable_0001F258_Poly *m_c;  // +0xc, 7 fn, slots called: 0x4
    Unk_DllTitle_vtable_0001F258_Poly *m_10;  // +0x10, 3 fn, slots called: 0x4,0x8
    u32 m_14;  // +0x14, 3 fn
    u8 unk_18[0x4];
    u8 *m_1c;  // +0x1c: flag set when the movie ends
    u8 unk_20[0x18];
    u32 m_38;  // +0x38, 4 fn
    u8 unk_3C[0xc];
    Unk_DllTitle_vtable_0001F258_Poly *m_48;  // +0x48, 4 fn, slots called: 0x4
    u32 m_4c;  // typeinfer: +0x4c, 1 fn
};

// 32-bit build: the object is at least 0x4c bytes (highest member seen).
#endif
