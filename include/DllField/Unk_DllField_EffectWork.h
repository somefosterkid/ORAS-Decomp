#ifndef DLLFIELD_UNK_DLLFIELD_EFFECTWORK_H
#define DLLFIELD_UNK_DLLFIELD_EFFECTWORK_H

#include "types.h"

struct Unk_DllField_EffectSys48Holder;
struct Unk_DllField_EffectPark;
struct Unk_main_Table_004E4288;

// what sub_DllField_00001048 (code.bin:003FE92C) returns: the field's root object. The script commands walk
// m_0c -> m_1c -> m_work; the effect code reads the same words as the system holder and the park.
struct Unk_DllField_EffectWork {
    u8 unk_0[0xc];
    union {
        Unk_DllField_EffectSys48Holder *m_sys0C;
        class FieldSysMgr *m_0c;  // the same word, as the script commands read it
    };
    Unk_main_Table_004E4288 *m_10;  // +0x10, searched by DllField 00004878
    u8 unk_14[0x8];
    union {
        Unk_DllField_EffectPark *m_park1C;
        struct FieldRecWork *m_1c;  // the same word, as the script commands read it
    };
    u8 unk_20[0xc];
    struct FieldScriptUnit2C *m_2c;  // DllField 000974E0, 00096214
};

extern "C" Unk_DllField_EffectWork *sub_DllField_00001048(void);

#endif
