#include "DllField/FieldK.h"

//! DllField:0x000D3BA4 f_DllField_000D3BA4
bool FieldFlagOwner::f_DllField_000D3BA4()
{
    ResetB(11);
    return true;
}

//! DllField:0x000D3FD8 f_DllField_000D3FD8
bool FieldFlagOwner::f_DllField_000D3FD8()
{
    Reset(1);
    return true;
}

//! DllField:0x000D4514 f_DllField_000D4514
bool FieldFlagOwner::f_DllField_000D4514()
{
    Reset(6);
    return true;
}

//! DllField:0x000D4628 f_DllField_000D4628
bool FieldFlagOwner::f_DllField_000D4628()
{
    Reset(0);
    return true;
}

//! DllField:0x000D4724 f_DllField_000D4724
bool FieldFlagOwner::f_DllField_000D4724()
{
    Reset(8);
    return true;
}

//! DllField:0x000D4CA4 f_DllField_000D4CA4
bool FieldFlagOwner::f_DllField_000D4CA4()
{
    Reset(5);
    return true;
}

//! DllField:0x000D4CEC f_DllField_000D4CEC
bool FieldFlagOwner::f_DllField_000D4CEC()
{
    Reset(4);
    return true;
}

void FieldFlagOwner::Reset(u32 id)
{
    if (sub_0016B670(m_98, id))
        sub_0014D580(m_98, id);
    m_12a = 0;
    m_12c = 0;
}

void FieldFlagOwner::ResetB(u32 id)
{
    if (sub_0016B670(m_98, id))
        sub_0014D580(m_98, id);
    m_12c = 0;
    m_12a = 0;
}
