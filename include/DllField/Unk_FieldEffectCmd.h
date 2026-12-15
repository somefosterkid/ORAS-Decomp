#ifndef UNK_FIELDEFFECTCMD_H
#define UNK_FIELDEFFECTCMD_H

#include "types.h"

// A field effect command object (name and fields are guesses; offsets are the game's).
class Unk_FieldEffectCmd {
public:
    void* m_0;
    u8 m_unk04[6];
    u8 m_a;

    u32 f_DllField_00045518();
    u32 f_DllField_00045D5C();
    u32 f_DllField_00045DE0();
    u32 f_DllField_00046530();
    u32 f_DllField_0004B288();
};

#endif
