#ifndef INCLUDE_MAIN_UNK_MAIN_FIELDENTRANCE_0036634C_H
#define INCLUDE_MAIN_UNK_MAIN_FIELDENTRANCE_0036634C_H
#include "types.h"
#include "DllField/Unk_DllField_this_00033430.h"
#include "field/mmodel/MoveModel.h"
extern "C" s32 sub_main_003F8634(field::mmodel::MoveModel *model, Unk_DllField_Cell_00033430 *cells, u32 count);
struct Unk_main_FieldEntranceOwner_0036634C {
    u8 unk_0[0xc];
    field::mmodel::MoveModel *m_c;
};
struct Unk_main_FieldEntrance_0036634C {
    Unk_main_FieldEntranceOwner_0036634C *m_0;
    u32 unk_4;
    s32 m_8;
    u32 m_c;
    Unk_DllField_Cell_00033430 m_10;
};
#endif
