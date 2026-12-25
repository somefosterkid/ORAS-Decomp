#ifndef INCLUDE_UNK_DLLBOX_THIS_000112B0_H
#define INCLUDE_UNK_DLLBOX_THIS_000112B0_H

#include "types.h"
#include "Unk_PadState.h"
#include "Unk_Tiny65.h"
#include "DllBox/Unk_DllBox_000112B0.h"
#include "DllBox/Unk_DllBox_vtable_000263A8.h"

struct Unk_main_Heap;

// The key and touch input of the box screens: a button group, a cursor over the same items and the touch bar.
// One poll function per screen (0001C560 0001C81C 0001C948 0001CA9C 0001CDA4 0001CF18 0001D1CC 0001D430 0001D580
// 0001D690 0001D974 0001DAB8 0001DC14) returns the screen's action code. No vtable and no constructor is known, names are guesses.
class Unk_DllBox_this_000112B0 {
public:
    Unk_main_Heap *m_0;    // 00012BC4: the heap of m_1C; 0001D08C: the heap of m_18
    void *m_4;             // 0001D08C: second argument of the constructor of m_18
    void *m_8;             // 0001DC14
    u8 unk_C[0x4];
    void *m_10;            // the key input: argument 0 of 004C86EC and 004C863C
    u8 unk_14[0x4];
    Unk_PadState *m_18;    // 0x30 bytes, built by 0034CE9C in 0001D08C; polled by 0034CC1C
    Unk_Tiny65_E *m_1C;    // 0x38 bytes, built by 0034D4A8 in 00012BC4
    bool m_20;             // a button is held: the touch bar is not polled then
    u8 unk_21[0x3];
    const Unk_DllBox_000112B0_List *m_24;  // 00012BC4: the row of data_DllBox_000208E8 for the screen
    Unk_DllBox_vtable_000263A8 *m_28;  // app::box::TouchBar: slot 8 updates it, m_88 is its result

    inline void SetCursor(s32 id);
    inline void ResetCursor(s32 id);
};

extern "C" s32 sub_DllBox_000002A0(void *p);                      // code.bin 0034CC1C: Unk_PadState::Poll
extern "C" s32 sub_DllBox_000002A8(void *p);                      // code.bin 004C5410: the id of the chosen button
extern "C" u32 sub_DllBox_00000358(void *p);                      // code.bin 004C53F0: the id of the touched button
extern "C" s32 sub_DllBox_000002B8(void *p, s32 mask, s32 a2);    // code.bin 004C86EC: key pressed
extern "C" s32 sub_DllBox_00000890(void *p, s32 mask, s32 a2);    // code.bin 004C863C: key pressed or repeated
extern "C" s32 sub_DllBox_000002C0(void *p);                      // code.bin 0034D0F0: moves the cursor
extern "C" u32 sub_DllBox_000112B0(Unk_DllBox_this_000112B0 *self, s32 id);  // the index of id in m_24->m_8

// put the cursor on the item with this id
inline void Unk_DllBox_this_000112B0::SetCursor(s32 id) {
    m_1C->sub_0034D304(sub_DllBox_000112B0(this, id));
}

// the same for a fixed item: the index goes through a signed local and SetPos (the game's mov r1,r0 / ldr r0 / and r1,r1)
inline void Unk_DllBox_this_000112B0::ResetCursor(s32 id) {
    s32 pos = sub_DllBox_000112B0(this, id);
    m_1C->SetPos(pos);
}

// 32-bit layout: at least 0x2c bytes (highest member seen); allocation size unknown
#endif
