#ifndef INCLUDE_UNK_TEXTUREENTRYREF_0045885C_H
#define INCLUDE_UNK_TEXTUREENTRYREF_0045885C_H
#include "types.h"
#include "Unk_TextureFileLoader_g6t996.h"
// An owner and an index into its 0x20-byte entry table; the name is a placeholder.
struct Unk_TextureEntryRef_0045885C {
    TextureEntryOwner *m_Owner;
    u32 m_Index;

    Unk_TextureEntryRef_0045885C(TextureEntryOwner *owner, u32 index) : m_Owner(owner), m_Index(index) {}
    TextureEntry &Get() const { return m_Owner->m_Entries[m_Index]; }
};
#endif
