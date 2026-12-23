#ifndef UNK_FIELDEFFECTCMD_H
#define UNK_FIELDEFFECTCMD_H

#include "types.h"
#include "DllField/FieldFrameCounter.h"
#include "DllField/Unk_FieldEffectTarget.h"

// A field effect command object (name and fields are guesses; offsets are the game's).
struct FieldGameSys;
class Unk_FieldEffectCmd {
public:
    FieldGameSys* m_0;
    u8 m_unk04[6];
    u8 m_a;
    u8 m_b;
    s32 m_0c;
    FieldFrameCounter m_10;

    u32 f_DllField_00045518();
    u32 f_DllField_00045D5C();
    u32 f_DllField_00045DE0();
    u32 f_DllField_00046530();
    u32 f_DllField_0004B288();
    u32 f_DllField_00045B18();
    u32 f_DllField_00045B64();
    u32 f_DllField_00045BB0();
    u32 f_DllField_00045BFC();
    u32 f_DllField_00045C48();
    u32 f_DllField_00045C94();
    u32 f_DllField_00045AC4();
    u32 f_DllField_00047D54();
    u32 f_DllField_00047E40();
    u32 f_DllField_00048B0C();
};

#endif
