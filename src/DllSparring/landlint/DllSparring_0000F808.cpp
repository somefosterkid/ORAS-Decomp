//! DllSparring:0x0000F808 sub_DllSparring_0000F808
#include "types.h"
#include "DllSparring/SparringPlayState.h"
#include "DllSparring/SparringCommands.h"
#include "DllSparring/sub_DllSparring_00008F9C.h"
extern "C" void sub_DllSparring_0000F808(SparringEffectQueue *self, s32, const SparringSlotCmd *cmd) {
    const SparringSlotCmd *slotCmd = cmd;  // needed for the match
    sub_DllSparring_00008F9C(self->m_scene, slotCmd->m_side, slotCmd->m_slot, slotCmd->m_alt, slotCmd->m_flag, &slotCmd->m_pos, slotCmd->m_frames);
}
