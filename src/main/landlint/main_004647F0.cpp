//! 0x004647F0 sub_main_004647F0
#include "Unk_PairStack_004647F0.h"
extern "C" void sub_main_004647F0(Unk_PairStack_004647F0 *stack) {
    if (stack->m_count != 0) {
        stack->m_entries[--stack->m_count].Clear();
    }
}
