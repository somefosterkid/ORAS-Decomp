#ifndef FIELDSCRIPTVM_H
#define FIELDSCRIPTVM_H

#include "types.h"

// The script work area (only the field at 0x134 is read here).
class FieldScriptWork {
public:
    u8 m_unk00[0x134];
    u32 m_134;
};

// Sub-object of the script machine that owns the field work area at 0x90 (names are guesses).
class FieldScriptSys {
public:
    u8 m_unk00[0x90];
    FieldScriptWork* m_90;
};

// The machine a field script command handler runs on (only the used part is known).
class FieldScriptVm {
public:
    u8 m_unk00[0x44];
    FieldScriptSys* m_44;
};

#endif
