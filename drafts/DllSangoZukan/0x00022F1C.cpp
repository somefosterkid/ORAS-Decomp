//@flags: fpreg
//! DllSangoZukan:0x00022F1C sub_DllSangoZukan_00022F1C
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_ZukanData.h"

extern "C" void *sub_DllSangoZukan_00000D28(Unk_sub_main_004EBD3C_Arg0 *msg, int id);
extern "C" void *sub_DllSangoZukan_00000D30(void *poke);
extern "C" void sub_DllSangoZukan_00015BB0(Unk_DllSangoZukan_ZukanData *data);

extern "C" void sub_DllSangoZukan_00022F1C(Unk_DllSangoZukan_00022F1C_Self *self) {
    Unk_DllSangoZukan_00022F1C_DataRef * h3 = self->m_58;
    Unk_DllSangoZukan_00022F1C_Data * h0 = h3->m_0;
    Unk_sub_main_004EBD3C_Arg0 *msg = &h0->m_13648;
    bool kHeld1 = true;
    switch (self->m_64) {
    case 0:
        {
            Unk_DllSangoZukan_ZukanDataSetup setup;
            setup.m_0 = self->m_20;
            setup.m_4 = self->m_24;
            setup.m_8 = self->m_28;
            setup.m_c = self->m_2c;
            setup.m_10 = self->m_58;
            setup.m_14 = self->m_90;
            setup.m_18 = self->m_94;
            setup.m_1c = sub_DllSangoZukan_00000D28(msg, 0x147);
            Unk_DllSangoZukan_00022F1C_Entry *entry = self->m_5c;
            if (entry->m_0 == kHeld1) {
                setup.m_1c = sub_DllSangoZukan_00000D30(entry->m_10);
            }
            self->m_c0 = new (self->m_20) Unk_DllSangoZukan_ZukanData(setup);
            self->m_c0->m_4 = kHeld1;
            sub_DllSangoZukan_00015BB0(self->m_c0);
            self->m_64++;
        }
    case 1:
        if (self->m_c0->m_4 != 5) {
            break;
        }
        self->m_64++;
    case 2:
        Unk_DllSangoZukan_00022F1C_Self * h1 = self;
        h1->m_60 = (h1->m_60 + 1) % 29;
        self->m_68 = kHeld1;
        self->m_64 = 0;
        break;
    }
}
