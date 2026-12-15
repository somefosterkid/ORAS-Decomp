#include "DllFieldEventEntranceIn/EntranceInEvent.h"

//! DllFieldEventEntranceIn:0x0000087C f_DllFieldEventEntranceIn_0000087C
void f_DllFieldEventEntranceIn_0000087C(void* a0) {
    f_DllFieldEventEntranceIn_000001A8(f_DllFieldEventEntranceIn_000001A0(a0));
}

//! DllFieldEventEntranceIn:0x00000900 f_DllFieldEventEntranceIn_00000900
void f_DllFieldEventEntranceIn_00000900(void* a0) {
    f_DllFieldEventEntranceIn_000001A8(f_DllFieldEventEntranceIn_000001A0(a0));
}

//! DllFieldEventEntranceIn:0x00000A90 f_DllFieldEventEntranceIn_00000A90
void f_DllFieldEventEntranceIn_00000A90(void* a0) {
    f_DllFieldEventEntranceIn_000001A8(f_DllFieldEventEntranceIn_000001A0(a0));
}

//! DllFieldEventEntranceIn:0x00000EFC f_DllFieldEventEntranceIn_00000EFC
void f_DllFieldEventEntranceIn_00000EFC(void* a0) {
    f_DllFieldEventEntranceIn_000001A8(f_DllFieldEventEntranceIn_000001A0(a0));
}

//! DllFieldEventEntranceIn:0x00001170 f_DllFieldEventEntranceIn_00001170
void f_DllFieldEventEntranceIn_00001170(void* a0) {
    f_DllFieldEventEntranceIn_000001A8(f_DllFieldEventEntranceIn_000001A0(a0));
}

//! DllFieldEventEntranceIn:0x0000152C f_DllFieldEventEntranceIn_0000152C
void f_DllFieldEventEntranceIn_0000152C(void* a0) {
    f_DllFieldEventEntranceIn_000001A8(f_DllFieldEventEntranceIn_000001A0(a0));
}

//! DllFieldEventEntranceIn:0x00001A88 f_DllFieldEventEntranceIn_00001A88
void f_DllFieldEventEntranceIn_00001A88(void* a0) {
    f_DllFieldEventEntranceIn_000001A8(f_DllFieldEventEntranceIn_000001A0(a0));
}

//! DllFieldEventEntranceIn:0x00001AC0 f_DllFieldEventEntranceIn_00001AC0
void f_DllFieldEventEntranceIn_00001AC0(void* a0) {
    f_DllFieldEventEntranceIn_000001A8(f_DllFieldEventEntranceIn_000001A0(a0));
}

//! DllFieldEventEntranceIn:0x00000890 f_DllFieldEventEntranceIn_00000890
u32 f_DllFieldEventEntranceIn_00000890(EntranceInEvent* self) {
    switch (self->m_54) {
    case 0:
        f_DllFieldEventEntranceIn_000001B0(0xA001D, 0, 0xFFFFFFFF, 0);
        self->m_60 = 0;
        self->m_54++;
        // fall through
    case 1: {
        u8 c = self->m_60 + 1;
        self->m_60 = c;
        if (c == 4) return 2;
        return 0;
    }
    }
    return 0;
}

//! DllFieldEventEntranceIn:0x00000844 f_DllFieldEventEntranceIn_00000844
void f_DllFieldEventEntranceIn_00000844(EntranceInEvent* self, const EntranceInParams* p) {
    f32 a0 = p->m_00.m_00[0], a1 = p->m_00.m_00[1], a2 = p->m_00.m_00[2], a3 = p->m_00.m_00[3];
    f32 a4 = p->m_00.m_00[4], a5 = p->m_00.m_00[5], a6 = p->m_00.m_00[6], a7 = p->m_00.m_00[7];
    self->m_1c.m_00[0] = a0; self->m_1c.m_00[1] = a1; self->m_1c.m_00[2] = a2; self->m_1c.m_00[3] = a3;
    self->m_1c.m_00[4] = a4; self->m_1c.m_00[5] = a5; self->m_1c.m_00[6] = a6; self->m_1c.m_00[7] = a7;
    f32 b0 = p->m_20.m_00[0], b1 = p->m_20.m_00[1], b2 = p->m_20.m_00[2], b3 = p->m_20.m_00[3];
    f32 b4 = p->m_20.m_00[4], b5 = p->m_20.m_00[5];
    self->m_3c.m_00[0] = b0; self->m_3c.m_00[1] = b1; self->m_3c.m_00[2] = b2; self->m_3c.m_00[3] = b3;
    self->m_3c.m_00[4] = b4; self->m_3c.m_00[5] = b5;
    ((u8*)&self->m_1c)[7] = 0;
    if (((const u8*)&p->m_20)[4] == 0) ((u8*)&self->m_3c)[4] = 0xc;
}
