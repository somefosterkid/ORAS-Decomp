// gfl::str::StrWin destructor (D1); the owned m_8 is deleted through its virtual destructor
#include "types.h"
#include "Unk_main_vtable_005DE3CC.h"
#include "proto/sub_00139DA4.h"

//! 0x003A750C _ZN24Unk_main_vtable_005DE3CCD1Ev
Unk_main_vtable_005DE3CC::~Unk_main_vtable_005DE3CC() {
    delete m_8;
    if (m_4 != 0) {
        sub_00139DA4(m_4);
    }
}
