//! DllField:0x00082F68 sub_DllField_00082F68
#include "types.h"
#include "DllField/Unk_DllField_CmpWork.h"
#include "DllField/sub_DllField_00004230.h"
#include "DllField/sub_DllField_00003050.h"

extern "C" s32 sub_DllField_00082F68(Unk_DllField_CmpPos *cmpPos, Unk_DllField_CmpArg1 *cmpArg1) {
    Unk_DllField_CmpPos *cmpPos2;
    FldWork *fldWork;
    FldWork *fldWork2;
    Unk_DllField_CmpObj88 *cmpObj88;

    fldWork = cmpArg1->m_60->m_1c->m_18c;
    fldWork2 = fldWork;
    cmpObj88 = sub_DllField_00004230(fldWork2);
    s32 ok = sub_DllField_00003050(fldWork2);

    f32 tx = cmpObj88->m_88 * 0.055555556f;
    f32 tz = cmpObj88->m_90 * 0.055555556f;
    cmpPos2 = cmpPos;
    f32 ax = cmpPos2->m_0 * 0.055555556f;
    f32 az = cmpPos2->m_8 * 0.055555556f;

    if ((ok != 0) && (ax == tx) && (az == tz)) {
        return 1;
    }
    return 0;
}
