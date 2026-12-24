// material animation binding: per material the curve indices found in the animation resource
#ifndef INCLUDE_MAIN_MATERIALANIMBINDING_H
#define INCLUDE_MAIN_MATERIALANIMBINDING_H

#include "types.h"
#include "main/Unk_sub_00395D98_Arg0.h"
#include "main/Unk_sub_00395D98_Arg1.h"

// one material, 0xA8 bytes in the 32-bit layout; -1 = no curve
struct MaterialAnimEntry {
    s32 m_stageCurve[6][4];
    s32 m_alphaRefCurve;
    s32 m_combinerCurve[8];
    s32 m_combinerId[8];
    s32 m_combinerCount;
};

struct MaterialAnimBinding {
    MaterialAnimEntry *m_entries;
    Unk_sub_00395D98_Arg0 *m_anim;
    Unk_sub_00395D98_Arg0 m_animStorage;
};

// the model whose materials are bound (only the members read here)
struct MaterialAnimModel {
    u8 pad_0[0xb4];
    s32 m_materialCount;
    const char **m_materialNames;
    const char *m_forcedName;
    u8 pad_C0[4];
    s32 m_entryCount;
};

#endif
