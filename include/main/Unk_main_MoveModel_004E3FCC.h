#ifndef INCLUDE_UNK_MAIN_MOVEMODEL_004E3FCC_H
#define INCLUDE_UNK_MAIN_MOVEMODEL_004E3FCC_H

#include "types.h"
#include "field/mmodel/MoveModel.h"

// the move model with the member that sub_main_004E41CC and sub_main_004E3FCC hand to sub_main_0019C768; name a guess
struct Unk_MoveModel_004E3FCC : field::mmodel::MoveModelBase {
    u8 pad_8b4[0x48];
    u8 m_8fc;                    // +0x8FC
};

#endif
