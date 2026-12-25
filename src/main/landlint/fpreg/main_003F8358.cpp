//@flags: fpreg
//! 0x003F8358 sub_main_003F8358
#include "types.h"
#include "field/mmodel/MoveModel.h"
#include "main/sub_main_003F584C.h"
#include "DllField/Unk_DllField_SpawnTable.h"
#include "game/Unk_GameData3F0E34.h"
#include "main/Unk_main_00479E58.h"
#include "main/Unk_main_004A6F7C.h"
using field::mmodel::MoveModel;
extern "C" s32 sub_main_003F8358(Unk_MoveModel_Owner8B4 *self, Unk_MoveModel_Spawn *spawn, u32 num, u32 a3, const u32 *args) {
    u8 *flags = self->m_4->m_gameData->m_13140;
    switch (a3) {
    case 0x10:
    case 0x30:
    case 0x1C3:
        break;
    default:
        if (num > 0x1A) {
            sub_main_0011F074(0, 0, 0);
        }
        break;
    }
    self->m_36ae = 0;
    for (u32 i = 0; i < num; i++) {
        if (sub_main_0012FE90(flags, spawn[i].m_8) == 0) {
            if ((u32)self->m_36ae >= 0x1A) {
                sub_main_0011F074(0, 0, 0);
            }
            MoveModel *model = sub_main_003F584C(self, &spawn[i], a3, args[i]);
            if (model == 0) {
                return 0;
            }
            model->flags_04.bits |= 0x8000000;
            self->m_36ae++;
        }
    }
    return 1;
}
