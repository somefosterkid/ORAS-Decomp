#ifndef INCLUDE_UNK_DLLCONTESTOHIROME_VTABLE_00003530_C_H
#define INCLUDE_UNK_DLLCONTESTOHIROME_VTABLE_00003530_C_H

#include "types.h"

// Object at contest screen + 0x190 (only the touched part).
struct Unk_OhiromeUi_Fonts {
    u8 unk_0[0x9b8];
    u32 m_9b8;  // resource whose textures the layout shares
};

// The contest screen object the Ohirome parts draw into.
struct Unk_OhiromeUi_Screen {
    u8 unk_0[0x6c];
    void *m_6c;
    u8 unk_70[0x10];
    void *m_80;  // the layout system
    u8 unk_84[0x10c];
    Unk_OhiromeUi_Fonts *m_190;
    u8 unk_194[0x884];
    u32 m_a18;  // the layout resource loaded by the Ohirome screen
};

struct Unk_DllContestOhirome_vtable_00003530_C {
    u8 unk_0[0x1c];
    Unk_OhiromeUi_Screen *m_1c;
};

#endif
