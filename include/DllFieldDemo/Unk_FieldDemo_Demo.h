#ifndef INCLUDE_DLLFIELDDEMO_UNK_FIELDDEMO_DEMO_H
#define INCLUDE_DLLFIELDDEMO_UNK_FIELDDEMO_DEMO_H

#include "DllSequence/Unk_SeqDemo.h"

struct Unk_FieldDemo_Config {
    u8 m_0[0x10];
    void *m_10;
    u8 m_14;
    u8 m_15;
    u8 m_16;
    u8 m_17;
    u32 m_18;
    const void *m_1c;
    u32 m_20;
};

struct Unk_FieldDemo_Demo : Unk_SeqDemo_Screen<Unk_FieldDemo_Config> {
    u8 m_b0;
    u8 m_b1[7];
    u32 m_b8;
};

struct Unk_FieldDemo_HandlerTable {
    void (Unk_FieldDemo_Demo::*m_handler[10])();
};
extern "C" const Unk_FieldDemo_HandlerTable data_DllFieldDemo_00003000;

// The part of the object behind code.bin 0x0014E380 +0x1c that the demo switches off.
struct Unk_FieldDemo_Display {
    u8 m_0[0x1fc];
    u8 m_1fc[2];
    u8 m_1fe;
};

struct Unk_FieldDemo_Field {
    u8 m_0[0x1c];
    Unk_FieldDemo_Display *m_1c;

    void Set(int index) {
        Unk_FieldDemo_Display *display = m_1c;
        display->m_1fc[index] = 1;
        display->m_1fe = 0;
    }
};

#endif
