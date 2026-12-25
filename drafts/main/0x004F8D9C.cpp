//@flags: O2
//! 0x004F8D9C sub_main_004F8D9C
#include <new>
#include "types.h"
#include "main/sub_main_00303F80.h"
#include "main/Unk_main_0068A160.h"

extern "C" Unk_main_0068A160 data_0068A160;
extern "C" Unk_main_0068A1C4 data_0068A1C4;
extern "C" char data_00100000[];
extern "C" char data_0052B788[];
extern "C" char data_00201A0C[];

inline Unk_main_0068A160_Base::Unk_main_0068A160_Base() {
    m_4 = 0;
    m_8 = 0;
    m_c = 0;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_54 = 0;
    m_58 = 0;
}

inline Unk_main_0068A160::Unk_main_0068A160() {
    m_60 = -1;
    m_5c = 0;
}

inline Unk_main_0068A1C4::Unk_main_0068A1C4() {
    m_4 = 0;
}

extern "C" void sub_main_004F8D9C(void) {
    new (&data_0068A160) Unk_main_0068A160;
    sub_main_00303F80(&data_0068A160, data_0052B788, data_00100000);
    new (&data_0068A1C4) Unk_main_0068A1C4;
    sub_main_00303F80(&data_0068A1C4, data_00201A0C, data_00100000);
}
