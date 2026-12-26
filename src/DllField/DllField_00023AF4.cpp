//@flags: fpreg
//! DllField:0x00023AF4 sub_DllField_00023AF4
#include "types.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/FieldMoveQuery.h"
#include "DllField/FieldMoveQueryMake.h"
#include "DllField/FieldMoveActorModel.h"
#include "DllField/FieldMoveProbe.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/FieldMoveWorldSub.h"
#include "DllField/sub_DllField_00000CA8.h"
#include "DllField/sub_DllField_00000D60.h"
#include "DllField/sub_DllField_00001648.h"
#include "DllField/sub_DllField_00001650.h"

//! DllField:0x00023AF4 sub_DllField_00023AF4
extern "C" u32 sub_DllField_00023AF4(FieldMoveWorld *fieldMoveWorld, FieldMoveActor *actor, u32 value)
{
    u8 value2;
    s32 value3;
    FieldMoveWorldSub *fieldMoveWorldSub;
    s32 iRet;
    FieldMoveQuery UStack_100;
    FieldMoveQuery UStack;
    FieldMoveQuery UStack_90;
    FieldMoveQuery UStack_58;
    u32 value4;
    u32 out [1];
    fieldMoveWorldSub = fieldMoveWorld->m_164;
    sub_DllField_00090314 (&UStack_100, fieldMoveWorld->m_10C->m_7C, fieldMoveWorld->m_10C);
    value2 = fieldMoveWorldSub->m_24;
    if ((value2 == '\0' || value2 == '\x03') || (value2 == '\f' || value2 == '\v')) {
        sub_DllField_0008F6EC (&UStack, fieldMoveWorld->m_10C->m_7C, fieldMoveWorld->m_10C);
        sub_DllField_00000DC0(actor, &UStack);
        sub_DllField_0008F630(&UStack, &UStack_100);
        value3 = sub_DllField_0008B6DC(&UStack_100);
        if (value3 != 1) {
            sub_DllField_0008F6EC (&UStack_58, fieldMoveWorld->m_10C->m_7C, fieldMoveWorld->m_10C);
            sub_DllField_00000CA8(actor, value, &UStack_58, 1);
            sub_DllField_0008F6EC (&UStack_90, fieldMoveWorld->m_10C->m_7C, fieldMoveWorld->m_10C);
            sub_DllField_00000CA8(actor, value, &UStack_90, 2);
            sub_DllField_0008F630(&UStack_90, &UStack_100);
            value3 = sub_DllField_0008B6DC(&UStack_100);
            if (value3 != 1) {
                sub_DllField_00000D60(actor, &UStack, &value4);
                iRet = sub_DllField_00001648(value4);
                if (iRet == 0) {
                    return iRet;
                }
                sub_DllField_00000D60(actor, &UStack_90, out);
                iRet = sub_DllField_00001648(out[0]);
                if (iRet == 0) {
                    return iRet;
                }
                iRet = sub_DllField_00001650(value4);
                if (iRet == 0) {
                    return 1;
                }
                iRet = sub_DllField_00001650(out[0]);
                if (iRet == 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
