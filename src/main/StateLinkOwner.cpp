#include "Unk_StateLink.h"
static inline void Reset(Unk_StateLink *l) { if (l) { l->m_mode = 2; l->m_flag = 0; } }
//! code.bin:0x00222DEC _ZN18Unk_StateLinkOwner10SetEnabledEh
void Unk_StateLinkOwner::SetEnabled(u8 on) {
    m_enabled = on;
    if (!on) {
        Reset(m_link48);
        Reset(m_link44);
    }
}
