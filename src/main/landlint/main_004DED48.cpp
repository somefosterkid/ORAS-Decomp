//! 0x004DED48 sub_main_004DED48
#include "types.h"
#include "field/mmodel/MoveModel.h"
#include "DllField/FieldMoveQuery.h"
#include "main/Unk_batch_004D3964.h"
#include "main/sub_main_0019C2E8.h"
#include "main/sub_main_004DC8D4.h"
#include "main/sub_main_003F2784.h"

extern "C" void sub_main_004DED48(field::mmodel::MoveModelBase *model, u32 dir, Unk_004DED48_Key *key, s32 scale) {
    FieldMoveQuery fieldMoveQuery;

    sub_main_0019C2E8(&fieldMoveQuery, key->m_0, key->m_4);
    if (sub_main_004DC8D4(model, dir, &fieldMoveQuery, scale) != 0) {
        sub_main_003F2784(&fieldMoveQuery, key, model->vec_114.y);
    }
}
