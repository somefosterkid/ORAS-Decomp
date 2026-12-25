//! 0x004DED48 sub_main_004DED48
#include "types.h"
#include "field/mmodel/MoveModel.h"
#include "DllField/FieldMoveQuery.h"
#include "main/Unk_batch_004D3964.h"
#include "main/sub_main_0019C2E8.h"
#include "main/sub_main_004DC8D4.h"
#include "main/sub_main_003F2784.h"

extern "C" void sub_main_004DED48(field::mmodel::MoveModelBase *arg0, u32 arg1, Unk_004DED48_Key *arg2, s32 arg3) {
    FieldMoveQuery sp0;

    sub_main_0019C2E8(&sp0, arg2->m_0, arg2->m_4);
    if (sub_main_004DC8D4(arg0, arg1, &sp0, arg3) != 0) {
        sub_main_003F2784(&sp0, arg2, arg0->vec_114.y);
    }
}
