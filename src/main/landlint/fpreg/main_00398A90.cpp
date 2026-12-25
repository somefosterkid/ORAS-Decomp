//@flags: fpreg
//! 0x00398A90 sub_main_00398A90
#include "main/Unk_NodeStates_00398A90.h"
static __forceinline void ClearIfBelow(Unk_NodeStates_00398A90 *self, const s32 &node, s32 top)
{
    if (self->IsBelow(node, top)) {
        self->m_states[node].m_state = -2;
    }
}
static __forceinline void ClearBelow(Unk_NodeStates_00398A90 *self, const char *name)
{
    if (self->m_states != 0) {
        s32 top = self->FindNode(name);
        if (top >= 0) {
            s32 count = self->GetNodeCount();
            for (s32 i = 0; i < count; i++) {
                ClearIfBelow(self, i, top);
            }
        }
    }
}
extern "C" void sub_main_00398A90(Unk_NodeStates_00398A90 *self, const char *name)
{
    if (self->m_states == 0) {
        return;
    }
    s32 node = self->FindNode(name);
    if (node < 0) {
        return;
    }
    self->m_states[node].m_state = -2;
    ClearBelow(self, name);
}
