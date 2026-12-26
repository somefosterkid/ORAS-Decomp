#ifndef DLLBATTLE_UNK_FXPARAMENTITY_H
#define DLLBATTLE_UNK_FXPARAMENTITY_H
#include "types.h"
#include "DllBattle/Unk_DllBattle_ArgReader.h"
// three floats copied as a block
struct Unk_DllBattle_FxParamVec {
    f32 x;
    f32 y;
    f32 z;
};
// the FxEntity kind that takes five words and five vectors from the script
struct Unk_DllBattle_FxParamEntity : public Unk_DllBattle_FxEntity {
    u8 m_padf8[0x184 - 0x168];
    u32 m_184[5];
    Unk_DllBattle_FxParamVec m_198[5];
};
#endif
