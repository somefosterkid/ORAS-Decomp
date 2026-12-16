//@flags: fpregO2
#include "main/WaitMgr.h"

u32 sub_00133218(u64 ns);
int sub_0013F8DC(u32);

//? 0x003A7C48 WaitMgr::Purge
void WaitMgr::Purge()
{
    for (;;) {
        if (m_bCount == 0)
            return;
        sub_00133218(1000000);
        for (u32 i = 0; i < m_bCount; i++) {
            if (sub_0013F8DC(m_b[i].m_handle) == 0) {
                RemoveAt(i);
            }
        }
    }
}

void WaitMgr::RemoveAt(u32 i)
{
    if (m_b[i].m_obj != 0)
        m_b[i].m_obj->vf0(&m_b[i]);
    for (u32 j = i; j < m_bCount - 1; j++)
        m_b[j] = m_b[j + 1];
    m_bCount--;
}

//? 0x003A7DDC WaitMgr::~WaitMgr@D0
//? 0x003A7DEC WaitMgr::~WaitMgr@D1
WaitMgr::~WaitMgr()
{
    Purge();
    for (;;) {
        if (m_aCount == 0)
            break;
        u32 idx = m_aCount - 1;
        WaitEntry* e = &m_a[idx];
        if (e->m_obj != 0)
            e->m_obj->vf1(e);
        for (u32 j = idx; j < m_aCount - 1; j++)
            { WaitEntry* d = &m_a[j]; WaitEntry* r = &m_a[j + 1]; *d = *r; }
        m_aCount--;
    }
    delete m_a;
    delete m_b;
}
