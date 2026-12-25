//! 0x00411BAC sub_main_00411BAC
#include "types.h"
#include "main/sub_main_00411BAC.h"
#include "proto/sub_main_0040F054.h"

extern "C" PointerResult *sub_main_00411BAC(PointerResult *self) {
    self->m_0 = 0;
    self->m_18 = 0;
    self->m_10 = 0;
    sub_main_0040F054(&self->m_8);
    return self;
}
