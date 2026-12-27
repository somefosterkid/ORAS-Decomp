//@flags: fpreg
//! 0x00417424 _ZN30Unk_FileFinder_00417354_ObjectD1Ev
#include "types.h"
#include "Unk_FileFinder_00417354.h"
static __forceinline void Free(Unk_PoolAlloc **alloc, void *p) { (*alloc)->Free(p); }
Unk_FileFinder_00417354_Object::~Unk_FileFinder_00417354_Object()
{
    Unk_PoolAlloc **alloc = m_alloc;
    if (!alloc) {
        return;
    }
    if (m_4) {
        m_dir.Close();
        m_4 = false;
    }
    if (m_buffer) {
        Free(alloc, m_buffer);
        m_buffer = 0;
        m_maxEntries = 0;
    } else {
        m_maxEntries = 0;
    }
    m_alloc = 0;
}
