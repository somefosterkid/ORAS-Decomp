//! 0x0044F528 sub_main_0044F528
#include "types.h"
#include "Unk_MainState.h"
#include "main/Unk_main_0044E830.h"
#include "main/sub_main_0011E1DC.h"
extern Unk_main_0044E830 *data_00630F2C[];
extern "C" void sub_main_0010D018(Unk_main_0044E830 *a0, s32 a1);

static __forceinline void Release(Unk_main_0044E830 *e)
{
    if (e->m_54 != 0) {
        sub_main_00139DA4(e->m_54);
        e->m_54 = 0;
    }
    { u32 *w = e->m_58;
    w[0] = 0;
    w[1] = 0; }
    if (e->m_60 != 0) {
        sub_main_00139DA4(e->m_60);
        e->m_60 = 0;
    }
    e->m_64 = 0;
    e->m_68 = 0;
    e->m_18 = 0;
    e->m_6D = 0;
    e->m_6C = 0;
}
static __forceinline void Stop(Unk_main_0044E830 *e)
{
    u8 s = e->m_18;
    if (s != 0) {
        if (s == 2) {
            sub_00126174(0, 0, 0);
        } else {
            if (s == 4 || s == 3 || s == 5)
                sub_main_0010D018(e, 0);
            sub_main_0011E1DC(e, 0);
            Release(e);
        }
    }
}
extern "C" void sub_main_0044F528(void)
{
    u32 i = 2;
    if (data_005F4F88.m_0C > 2) {
        do { Stop(data_00630F2C[i]); } while (++i < data_005F4F88.m_0C);
    }
    data_005F4F88.m_0C = 2;
}
