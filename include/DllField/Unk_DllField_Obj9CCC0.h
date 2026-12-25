#ifndef DLLFIELD_UNK_DLLFIELD_OBJ9CCC0_H
#define DLLFIELD_UNK_DLLFIELD_OBJ9CCC0_H

#include "types.h"
#include "DllField/Unk_DllField_9E060.h"

// The three loading sequences of the field object that DllField 0x0009CCC0 runs side by side.
typedef Unk_DllField_9E060 Unk_DllField_Obj9CCC0;

struct Unk_DllField_StepTable9CCC0 {
    Unk_DllField_9E060::StepFunc m_step[3];
};
extern "C" const Unk_DllField_StepTable9CCC0 data_DllField_000F3774;

#endif
