// functions armlink inlined at every call and then removed (no address in the game): match.py removed_inline()
// checks each inlined call site against the body compiled here
#include "DllField/FieldSysChain.h"

//!removed _ZNK10FieldMgr486Get100Ev
FieldMgr100* FieldMgr48::Get100() const
{
    return m_100;
}

//!removed _ZNK11FieldMgr1006GetAA0Ev
FieldMgrAA0* FieldMgr100::GetAA0() const
{
    return m_aa0;
}

//!removed _ZNK10FieldMgr486Get164Ev
FieldMgr164* FieldMgr48::Get164() const
{
    return m_164;
}

//!removed _ZNK10FieldMgr486Get14CEv
void* FieldMgr48::Get14C() const
{
    return m_14c;
}

//!removed _ZNK11FieldMgr1006GetBC0Ev
void* FieldMgr100::GetBC0() const
{
    return m_bc0;
}
