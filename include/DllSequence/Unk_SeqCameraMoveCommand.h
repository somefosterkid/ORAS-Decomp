#ifndef DLLSEQUENCE_UNK_SEQCAMERAMOVECOMMAND_H
#define DLLSEQUENCE_UNK_SEQCAMERAMOVECOMMAND_H
#include "types.h"
#include "Vec3.h"
// Camera move command of a sequence (DllSequence:0x00008414). Names are guesses; the offsets are the game's.
struct Unk_SeqCameraMoveContext {
    u8 m_pad0[0x10];
    void *m_camera;
};
struct Unk_SeqCameraMoveCommand {
    u8 m_pad0[0xc];
    Unk_SeqCameraMoveContext *m_c;
    u8 m_pad10[0x1c - 0x10];
    s32 m_1c;  // first frame
    s32 m_20;  // last frame
    u8 m_pad24[0x2c - 0x24];
    Vec3 m_endPos;
    Vec3 m_posStep;
    Vec3 m_startPos;
    Vec3 m_endTarget;
    Vec3 m_targetStep;
    Vec3 m_startTarget;
};
#endif
