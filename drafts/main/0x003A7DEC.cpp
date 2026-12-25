//@flags: fpreg
//! 0x003A7DEC _ZN7WaitMgrD1Ev
//! 0x003A7DDC _ZN7WaitMgrD0Ev
#include "main/WaitMgr.h"

static __forceinline void Notify(WaitEntry *e) { if (e->m_obj != 0) e->m_obj->vf1(e); }
WaitMgr::~WaitMgr()
{
    Purge();
    for (;;) {
        if (m_aCount == 0)
            break;
        u32 idx = m_aCount - 1;
        Notify(&m_a[idx]);
        for (u32 j = idx; j < m_aCount - 1; j++)
            { WaitEntry *d = &m_a[j]; WaitEntry *r = &m_a[j + 1]; *d = *r; }
        m_aCount--;
    }
    delete m_a;
    delete m_b;
}
