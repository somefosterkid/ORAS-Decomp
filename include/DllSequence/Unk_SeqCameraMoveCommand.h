#ifndef DLLSEQUENCE_UNK_SEQCAMERAMOVECOMMAND_H
#define DLLSEQUENCE_UNK_SEQCAMERAMOVECOMMAND_H
#include "types.h"
#include "Vec3.h"
#include "iface/Unk_iface_xy_system_sequence_ICommand.h"
struct Unk_SeqCamera;
// The part of the sequence state (Unk_SeqContext) that holds the camera. Names are guesses.
struct Unk_SeqCameraContext {
    u8 m_pad0[0x10];
    Unk_SeqCamera *m_camera;
};
// A sequence command that moves the camera position and target. Names are guesses.
class Unk_SeqCameraMoveCommand : public Unk_iface_xy_system_sequence_ICommand {
public:
    Vec3 m_pos;           // +0x2c
    Vec3 m_posStep;       // +0x38
    Vec3 m_startPos;      // +0x44
    Vec3 m_target;        // +0x50
    Vec3 m_targetStep;    // +0x5c
    Vec3 m_startTarget;   // +0x68
};
#endif
