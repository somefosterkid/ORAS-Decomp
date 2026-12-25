#ifndef INCLUDE_DLLSEQUENCE_UNK_DLLSEQUENCE_MOVECMD_H
#define INCLUDE_DLLSEQUENCE_UNK_DLLSEQUENCE_MOVECMD_H
#include "types.h"
#include "Vec3.h"

// DllSequence 00001068: a command that interpolates six values of an object over its frames. Layout from the
// game's accesses; names are guesses.
struct Unk_DllSequence_MoveKey {
    Vec3 m_0;
    f32 m_c;
    f32 m_10;
    f32 m_14;
};

class Unk_DllSequence_MoveTarget;

struct Unk_DllSequence_MoveContext {
    u8 unk_0[0xc];
    Unk_DllSequence_MoveTarget *m_c;
};

class Unk_DllSequence_MoveCmd {
public:
    u8 unk_0[0xc];
    Unk_DllSequence_MoveContext *m_c;
    u8 unk_10[0xc];
    s32 m_1c;  // current frame
    s32 m_20;  // end frame
    u8 unk_24[8];
    Unk_DllSequence_MoveKey m_2c;  // start
    Unk_DllSequence_MoveKey m_44;  // end
};
#endif
