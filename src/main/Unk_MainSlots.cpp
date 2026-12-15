#include "types.h"
#include "Unk_MainState.h"

static void SendForwarder(u32 s, u32 b, u32 d);
static void SendToSlot(u8 i, u32 a, u32 c, u32 b, u32 d)
{
    if (sub_0044E454(i, a, c) != 0) {
        u32 s = Unk_MainSlot(i);
        SendForwarder(s, b, d);
    }
}

//! 0x0044EA90 sub_0044EA90
void sub_0044EA90(u32 a, u32 b, u32 c, u32 d)
{
    u32 t = a;
    u32 t2 = t;
    u32 t3;
    if (data_005F4F88.m_01 == 0)
        return;
    t3 = c;
    u8 i = 0;
    if (11 > i) {
        do {
            u8 j = i;
            u32 c2 = t3;
            SendToSlot(j, t2, c2, b, d);
            ++i;
        } while (11 > i);
    }
}
static void SendSlot(u32 s, u32 b, u32 d) { Unk_MainSend(data_005F4F88.m_10, s, b, d); }
static void SendForwarder(u32 s, u32 b, u32 d) { SendSlot((int)s, b, d); }
