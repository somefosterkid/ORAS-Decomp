//! 0x0035C558 _ZN21Unk_main_sub_0035C558D1Ev
#include "types.h"
#include "main/Unk_main_PlainOwners.h"
#include "main/sub_main_003471BC.h"
#include "main/_ZdaPv.h"

static __forceinline void SetShown(void *p, s32 shown) {
    if (p != 0) {
        sub_main_003471BC(p, shown);
    }
}

Unk_main_sub_0035C558::~Unk_main_sub_0035C558()
{
    SetShown(m_50, 0);
    if (m_80 != 0) {
        delete m_80;
        m_80 = 0;
    }
    delete[] m_7c;
    delete m_78;
    delete[] m_d0;
}
