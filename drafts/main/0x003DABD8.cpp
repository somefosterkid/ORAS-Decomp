//@flags: fpreg
//! 0x003DABD8 sub_main_003DABD8
#include "types.h"
#include "main/Unk_003DABD8.h"
#include "proto/sub_main_004D3630.h"
extern "C" void sub_main_0016A720(u8 *a0, s32 a1);
extern "C" void sub_main_003DA950(Unk_003DABD8_Self *self, Unk_003DABD8_Work *work, u8 kind);
extern "C" void sub_main_00462968(u8 *a0, u8 *a1);
extern "C" void sub_main_0012FF84(u8 *a0, u8 *a1);

static __forceinline bool CheckState(u8 mode, u32 flag, s32 value, s8 &isX)
{
    if (mode == 0 || mode == 2) {
        if (flag == 0) {
            return true;
        }
        if (sub_main_004D3630(value, 1) == 0) {
            return true;
        }
        isX = 1;
    }
    return false;
}

extern "C" bool sub_main_003DABD8(Unk_003DABD8_Self *self, Unk_003DABD8_Event *ev)
{
    s8 isX = 0;
    u8 mode = self->m_20->m_11c;
    Unk_003DABD8_Work *work = ev->m_1c;
    bool result = CheckState(mode, self->m_27c & 1, work->m_14, isX);
    Unk_003DABD8_Record *rec = &work->m_1d0;
    rec->m_00 = isX ? 8 : self->m_20->m_11c;
    u32 count = self->m_20->m_138;
    rec->m_04 = count;
    if (count >= 0xc8) {
        rec->m_08 = 0;
        rec->m_09 = 0;
    } else {
        u16 a = self->m_20->m_140;
        {
            Unk_003DABD8_Data * *g_20 = &self->m_20;
            u16 b = (*g_20)->m_144;
            u16 c = self->m_20->m_142;
            if (c < a + b) {
                rec->m_08 = 0;
            } else {
                rec->m_08 = c - a - b;
            }
            if (self->m_20->m_14e == 0) {
                rec->m_09 = 1;
            } else {
                rec->m_09 = 0;
            }
        }
    }
    if (self->m_20->m_00 == 0) {
        if (rec->m_00 == 4) {
            sub_main_0016A720(work->m_00->m_1c8d4, 0x6c);
        }
        sub_main_003DA950(self, work, rec->m_00);
    }
    sub_main_00462968(work->m_00->m_3418, self->m_20->m_8e);
    work->m_1c0 = self->m_20->m_8d != 0;
    u8 * arg1_0 = rec->m_0a;
    sub_main_0012FF84(arg1_0, self->m_20->m_204);
    return result;
}
