#ifndef DLLFIELD_UNK_DLLFIELD_SETTINGS_H
#define DLLFIELD_UNK_DLLFIELD_SETTINGS_H

#include "types.h"

// Names guessed; only the offsets are the game's.
struct Unk_DllField_SettingsTarget {
    u8 unk_00[0x88];
    u32 m_88;
    u8 m_8c;
    u8 m_8d;
    u8 m_8e;
    u8 unk_8F;
    u32 m_90;
    u8 m_94;
};

// Applies the changed setting to the target.
void f_DllField_00093AA0(Unk_DllField_SettingsTarget* target);

// A holder that mirrors its settings into the target at +0x60 whenever it is set.
struct Unk_DllField_Settings {
    u8 unk_00[0x60];
    Unk_DllField_SettingsTarget* m_target;
    u8 unk_64[4];
    u32 m_68;
    u8 m_6c;
    u8 m_6d;
    u8 m_6e;
    u8 unk_6F;
    u32 m_70;
    u8 m_74;
    void Set68(u32 v);
    void Set6C(u8 v);
    void Set6D(u8 v);
    void Set6E(u8 v);
    void Set70(u32 v);
    void Set74(u8 v);
};

#endif
