#include "Unk_main_0049Mgr.h"
#include "proto/sub_001235A8.h"
#include "proto/sub_0036EEFC.h"
#include "proto/sub_main_0036EF58.h"

extern u32 data_00580B7C[];
extern void* sub_0011CA2C(void* p, void* heap, u32 a, u32 b);

//! 0x00495278 Unk_main_0049Mgr::Step
void* Unk_main_0049Mgr::Step(u32 idx)
{
    void* ret = 0;
    switch (m_state[idx]) {
    case 0: {
        void* p = sub_001235A8(0x78, m_04->m_04);
        if (p) {
            p = sub_0011CA2C(p, m_04->m_04, data_00580B7C[idx], 0);
        }
        m_14[idx] = p;
        sub_main_0036EF58(m_14[idx], m_04->m_04->GetId(), m_04->m_04);
        m_state[idx] = 1;
    }
    case 1:
        if (!sub_0036EEFC(m_14[idx])) {
            break;
        }
        m_state[idx] = 2;
    case 2:
        ret = m_14[idx];
        break;
    }
    return ret;
}
