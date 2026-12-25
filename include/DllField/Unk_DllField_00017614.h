#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_00017614_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_00017614_H
#include "types.h"
#include "DllField/Unk_DllField_HitShape.h"
#include "DllField/Unk_DllField_17614_Src.h"

// data_DllField_000F1000: +0x37c is the shape record a PlayerGrid starts from
struct Unk_DllField_17614_Data {
    u8 unk_0[0x37c];
    Unk_DllField_HitShapeRec m_37c;
};
extern "C" const Unk_DllField_17614_Data data_DllField_000F1000;

#endif
