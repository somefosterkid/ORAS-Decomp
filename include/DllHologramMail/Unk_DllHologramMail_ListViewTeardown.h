#ifndef INCLUDE_DLLHOLOGRAMMAIL_UNK_DLLHOLOGRAMMAIL_LISTVIEWTEARDOWN_H
#define INCLUDE_DLLHOLOGRAMMAIL_UNK_DLLHOLOGRAMMAIL_LISTVIEWTEARDOWN_H
#include "types.h"
#include "main/Unk_main_PlainOwners.h"
struct Unk_Deletable;
struct Unk_DllHologramMail_OwnedPair {
    Unk_Deletable *m_0;
    Unk_Deletable *m_4;
};
// NetworkMailListView (vtable DllHologramMail:0000F0F4) as seen by its destructor, which stores the vtable pointers itself
struct Unk_DllHologramMail_ListViewTeardown {
    const void *m_vtable;    // +0x0
    u8 unk_4[0x70];
    const void *m_vtable74;  // +0x74
    const void *m_vtable78;  // +0x78
    u8 unk_7C[0x3c];
    Unk_Deletable *m_b8;
    Unk_main_sub_0035E5D8 *m_bc;
    Unk_DllHologramMail_OwnedPair *m_c0;
};
#endif
