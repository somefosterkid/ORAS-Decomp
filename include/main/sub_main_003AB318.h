#ifndef INCLUDE_MAIN_SUB_MAIN_003AB318_H
#define INCLUDE_MAIN_SUB_MAIN_003AB318_H

#include "types.h"
#include "main/KgParam.h"

// what 0x003AB318 builds the object from
struct Unk_main_KgInit {
    u8 unk_0[0x84];
    Unk_main_KgParam_84 *m_84;
};
extern "C" void sub_main_003AB318(KgParam *self, Unk_main_KgInit *init);
#endif
