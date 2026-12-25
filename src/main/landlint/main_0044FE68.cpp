//! 0x0044FE68 sub_main_0044FE68
#include "types.h"
#include "gdata/main.h"
#include "Unk_MainState.h"
#include "main/Unk_main_0044B6E4.h"
#include "main/Unk_main_0044E830.h"
#include "proto/sub_0014E380.h"
#include "main/Unk_main_00479E58.h"
#include "main/sub_main_0010D0B8.h"
#include "main/sub_main_0010E060.h"
#include "main/sub_main_0010D2F0.h"
extern "C" void sub_main_0044FE68(void) {
    u32 i;
    Unk_main_0044E830 *entry;
    if (data_005F4F88.m_00 != 0) {
        data_005F4F88.m_00 = 0;
        sub_main_0010D0B8(data_005F4F88.m_10);
        sub_main_0010A350(sub_main_0010E060(sub_0014E380()), 0x64);
        i = 0;
        do {
            entry = data_00630F2C[i];
            if (entry != 0) {
                delete entry;
            }
            i += 1;
        } while (i < 0xCU);
        data_005F4F88.m_01 = 0;
        if (data_005F4F88.m_04p != 0) {
            delete data_005F4F88.m_04p;
            data_005F4F88.m_04p = 0;
        }
        sub_main_0010D2F0();
    }
}
