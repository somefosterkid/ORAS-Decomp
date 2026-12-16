//! 0x0040F030 sub_main_0040F030
#include "types.h"
#include "main/sub_main_003016E0.h"
#include "proto/sub_main_0040F054.h"
#include "main/Unk_main_0040F030.h"

// the game's code falls through into sub_main_0040F054 for the second sub-object
extern "C" void sub_main_0040F030(Unk_main_0040F030 *p) {
    sub_main_003016E0(p, 0x50);
    sub_main_0040F054(&p->m_14);
    sub_main_0040F054(&p->m_1C);
}
