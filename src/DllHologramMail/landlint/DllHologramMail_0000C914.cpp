//! DllHologramMail:0x0000C914 sub_DllHologramMail_0000C914
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_0000C914.h"
static __forceinline bool Step(u32 &c, u32 m)
{
    if (c++ < m) return false;
    c = 0;
    return true;
}
extern "C" bool sub_DllHologramMail_0000C914(Unk_DllHologramMail_0000C914_Base &base, u32 max)
{
    Unk_DllHologramMail_0000C914 &self = static_cast<Unk_DllHologramMail_0000C914 &>(base);
    return Step(self.m_94, max);
}
