//! 0x00121150 sub_main_00121150
#include "types.h"
#include "main/Unk_00121150.h"
#include "proto/sub_main_00128768.h"
#include "proto/sub_main_00124470.h"
#include "proto/sub_main_0011F074.h"

extern "C" void sub_main_0011F9D0(void *);
extern "C" u32 sub_main_0012DDA4(u16, u16);
#include "proto/sub_main_0013FA78.h"
#include "proto/sub_002FFAAC.h"
#include "Unk_PointList35F0C4.h"

static __forceinline void Init(Unk_00121150Entry *p, const u8 &a, const u8 &b) {
    if (p == 0) sub_main_0011F074(0, 0, 0);
    p->m_0 = 0x33;
    p->m_4 = 4;
    if (p == 0) sub_main_0011F074(0, 0, 0);
    p->m_1 = a;
    p->m_2 = b;
    u32 t = p->m_3;
    t &= ~0x1F;
    p->m_3 = t;
}

extern "C" void sub_main_00121150(Unk_00121150 *self, void *heap) {
    sub_main_003016E0(&self->m_08, sizeof(self->m_08));
    s32 mode = sub_main_00128768();
    if (mode == 1 || mode == 8) {
        self->m_08.m_2C &= ~4;
    } else {
        self->m_08.m_2C |= 4;
    }
    self->m_08.m_2C |= 8;
    sub_main_0011F9D0(self->m_08.m_3C);
    if (heap != 0) {
        void *owner = heap;  // needed for the match
        u16 high;
        u32 value = 0;
        Unk_00121150Buffer *buf = (Unk_00121150Buffer *)sub_main_0013FA78(sizeof(Unk_00121150Buffer), owner, 1);
        if (buf != 0) {
            sub_main_003016E0(buf, sizeof(Unk_00121150Buffer));
            sub_main_00124470(buf);
            high = buf->m_1006;
            value = sub_main_0012DDA4(buf->m_1004, high);
            sub_002FFAAC(buf);
        }
        self->m_08.m_44 = value;
    }
    Init(&self->m_08.m_64, 0, 0);
}
