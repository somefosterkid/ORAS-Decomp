//! DllBattle:0x000716F0 sub_DllBattle_000716F0
#include "types.h"
#include "DllBattle/Unk_DllBattle_NodeList.h"
extern "C" void sub_DllBattle_0006ABDC(void *flow, u32 event, s32 a2, s32 a3);
static __forceinline void RunEvent(void *flow, u32 event, s32 a2, s32 a3) {
    data_DllBattle_001092B0.m_eventDepth++;
    sub_DllBattle_0006ABDC(flow, event, a2, a3);
}
extern "C" void sub_DllBattle_000716F0(void *flow, u32 event) {
    RunEvent(flow, event, 7, 1);
    if (--data_DllBattle_001092B0.m_eventDepth == 0) {
        for (Unk_DllBattle_Node *n = data_DllBattle_001092B0.m_head; n != 0; n = n->m_next) {
            n->m_flagsLow = 0;
        }
    }
}
