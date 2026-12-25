//! 0x0044CD1C sub_main_0044CD1C
#include "Unk_SoundParams.h"

static inline void SendA(Unk_MainStateSub *s, u32 slot, float f)
{
    if (slot - 0xf <= 0xb)
        sub_003A55E8(s->m_04, slot, f);
}
static inline void SendB(Unk_MainStateSub *s, u32 slot, float f)
{
    if (slot - 0xf <= 0xb)
        sub_003A55C4(s->m_04, slot, f);
}
static inline void SendC(Unk_MainStateSub *s, u32 slot, float f)
{
    if (slot - 0xf <= 0xb)
        sub_003A5168(s->m_04, slot, f);
}
static inline void SendD(Unk_MainStateSub *s, u32 slot, float f)
{
    if (slot - 0xf <= 0xb)
        sub_003A5080(s->m_04, slot, f);
}
static inline void Start(Unk_MainStateSub *s, u32 slot, u32 a, float f)
{
    if (slot - 0xf <= 0xb)
        sub_003A560C(s->m_04, slot, a, f);
}

extern "C" void sub_main_0044CD1C(Unk_SoundParams *p)
{
    Unk_SoundParams *p_s = p;
    u32 flags = p->m_1C;
    if (!(flags & 1)) {
        flags = p->m_1C;
        goto bit2;
    }
    if (!p->m_19)
        goto start;
    sub_003A5270(p->m_04->m_04, p->m_50, p->m_20);
    flags = p->m_1C & ~1;
    p->m_1C = flags;
clear1:
    flags &= ~1;
    p->m_1C = flags;
bit2:
    if (!(flags & 2)) {
        flags = p->m_1C;
        goto bit4;
    }
    if (!p->m_19)
        goto stop2;
    sub_003A5250(p->m_04->m_04, p->m_50, p->m_24);
done2:
    flags = p->m_1C & ~2;
    p->m_1C = flags;
bit4:
    if (!(flags & 4)) {
        flags = p->m_1C;
        goto bit8;
    }
    if (!p->m_19)
        goto stop4;
    sub_003A503C(p->m_04->m_04, p->m_50, p->m_28);
done4:
    flags = p->m_1C & ~4;
    p->m_1C = flags;
bit8:
    if (!(flags & 8)) {
        flags = p->m_1C;
        goto bit10;
    }
    if (!p->m_19)
        goto stop8;
    goto done8;
start:
    {
        u32 a = 0;
        if (flags & 0x20) {
            flags &= ~0x20;
            p->m_1C = flags;
            a = (u32)p->m_34;
        }
        Start(p->m_04, p->m_08, a, p->m_20);
    }
    flags = p->m_1C;
    goto clear1;
stop2:
    SendA(p->m_04, p->m_08, p->m_24);
    goto done2;
stop4:
    SendB(p->m_04, p->m_08, p->m_28);
    goto done4;
stop8:
    SendC(p->m_04, p->m_08, p->m_2C);
done8:
    flags = p->m_1C & ~8;
    p->m_1C = flags;
bit10:
    if (!(flags & 0x10)) {
        flags = p->m_1C;
        goto bit40;
    }
    if (!p->m_19)
        SendD(p->m_04, p->m_08, p->m_30);
    flags = p->m_1C & ~0x10;
    p->m_1C = flags;
bit40:
    if (flags & 0x40) {
        if (p->m_19 == 1)
            sub_003A505C(p->m_04->m_04, p->m_50, p->m_38);
        p->m_1C &= ~0x40;
    }
    if (p->m_1C & 0x80) {
        if (p->m_19 == 1)
            sub_003A5418(p->m_04->m_04, p->m_50, p->m_44);
        p_s->m_1C &= ~0x80;
    }
}
