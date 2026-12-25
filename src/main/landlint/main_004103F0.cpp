//! 0x004103F0 sub_main_004103F0
#include "types.h"
#include "main/Unk_sub_main_00410760_Arg0.h"
#include "main/sub_main_004103F0.h"

#include "main/_Z11Unk_WStrLenPKt.h"
#include "main/sub_main_004099D4.h"
#include "main/sub_main_00409CAC.h"
#include "main/sub_main_0040B288.h"
#include "main/sub_main_00410FB4.h"
#include "main/sub_main_00412B34.h"
#include "main/sub_main_004155CC.h"
extern "C" s8 sub_main_004103F0(Unk_sub_main_00410760_Arg0 *self, s32 value, const u16 *name, s32 value2) {
    s8 result = 0;
    if (self->m_20.m_0 != 0) {
        self->m_2c.m_0->m_8++;
        sub_main_00410FB4(self->m_2c.m_0, self->m_4);
        sub_main_0040B288(&self->m_2c);
        if (value2 != 0) {
            self->m_2c.m_0->m_14++;
        }
        s32 len = Unk_WStrLen(name) + 1;
        void *buf = self->m_0->m_0->Alloc(len * sizeof(u16), 0x20);
        sub_main_004155CC(buf, len, name);
        result = sub_main_00412B34(value, buf, 0);
        if (result == 0) {
            Unk_Writer_00409940 writer;
            sub_main_00409CAC(&writer, self->m_0);
            sub_main_004099D4(&writer, value, name, self->m_20.m_0, self->m_20.m_4);
            result = writer.Result();
        }
        if (buf != 0) {
            self->m_0->m_0->Free(buf);
        };
        if (result != 0) {
            self->m_2c.m_0->m_8--;
        }
    }
    return result;
}
