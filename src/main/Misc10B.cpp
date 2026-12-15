#include "Unk_Misc10B.h"

bool sub_00120E24(Unk_Query18* o, int k);
void sub_00120E94(Unk_Query18* o);
void sub_00170414(void* p);

//! 0x0010BB14 _ZN14Unk_VfHolder3411SetAndQueryEh
int Unk_VfHolder34::SetAndQuery(u8 v)
{
    m_34 = v;
    int r = 0;
    if (m_08 != 0)
        r = m_08->vf3();
    return r;
}

//! 0x0010C32C _ZN12Unk_Owner4547ReleaseEv
int Unk_Owner454::Release()
{
    if (m_454 == 0 || m_24 == 0)
        return 0;
    sub_00170414(m_24->m_854);
    return 0;
}

//! 0x0011FD04 _ZN10Unk_Mode314MarkEi
void Unk_Mode31::Mark(int kind)
{
    s8 a = m_33;
    if (kind == 0 || kind == 3 || kind == 7) {
        if (a != 0) {
            m_32 = 1;
            m_31 = 1;
        }
    } else if (a != 0) {
        m_31 = 1;
    }
}

//! 0x001159D0 _ZN11Unk_Query186Fetch6EPh
bool Unk_Query18::Fetch6(u8* out)
{
    if (!sub_00120E24(this, 6))
        return false;
    sub_00120E94(this);
    *out = m_18;
    return true;
}

//! 0x00115B40 _ZN11Unk_Query186Fetch4EPh
bool Unk_Query18::Fetch4(u8* out)
{
    if (!sub_00120E24(this, 4))
        return false;
    sub_00120E94(this);
    *out = m_18;
    return true;
}
