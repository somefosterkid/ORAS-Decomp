#ifndef DLLSEQUENCE_UNK_SUB_DLLSEQUENCE_000116FC_ARG0_H
#define DLLSEQUENCE_UNK_SUB_DLLSEQUENCE_000116FC_ARG0_H
#include "types.h"
#include "Vec3.h"
#include "iface/Unk_iface_xy_system_sequence_ICommand.h"
struct Unk_SeqAnim_000116FC;
// Object held by the command's slot; only the offsets are the game's.
struct Unk_SeqTarget_000116FC {
    u8 pad_0[0x1d4];
    void *m_1d4;
    u8 pad_1d8[0x228 - 0x1d8];
    Vec3 m_228;
    u8 pad_234[0x240 - 0x234];
    Vec3 m_240;
    Vec3 m_24c;
    u8 pad_258[0x337 - 0x258];
    u8 m_337;
};
struct Unk_sub_DllSequence_000116FC_Arg0 : public Unk_iface_xy_system_sequence_ICommand {
    s32 m_2c[7];
    s32 m_48;
    s32 m_4c;
    s32 m_50;
    s32 m_54;
    f32 m_58;
    u32 m_5c;
    Unk_SeqAnim_000116FC *m_60;
};
#endif
