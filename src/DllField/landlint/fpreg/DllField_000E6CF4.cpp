//@flags: fpreg
//! DllField:0x000E6CF4 sub_DllField_000E6CF4
#include "types.h"
#include "DllField/FieldMoveProbe.h"
#include "proto/sub_DllField_00000DF0.h"
#include "DllField/FieldStickCommand.h"
#include "DllField/sub_DllField_00000C00.h"
#include "DllField/sub_DllField_000038D8.h"
#include "DllField/sub_DllField_000016E0.h"
#include "DllField/sub_DllField_000016E8.h"

static inline bool Need(FieldMoveCtrl *fieldMoveCtrl) {
    if (fieldMoveCtrl->m_14 == 2) {
        if (fieldMoveCtrl->m_52 != 0) return true;
        if (sub_DllField_00000DF0(fieldMoveCtrl->m_C) == 0) return false;
    }
    u8 k = fieldMoveCtrl->m_14;
    if (k == 0) return false;
    if (k == 7) return (u32) fieldMoveCtrl->m_50 >= 3U;
    return k != 8;
}
extern "C" u8 sub_DllField_000E6CF4(FieldMoveCtrl *fieldMoveCtrl, const FieldSlideHit *rec) {
    u32 code;
    u8 to;
    u8 from;
    s32 value;
    u8 value2;

    if (fieldMoveCtrl->m_24 != 2 || fieldMoveCtrl->m_695 != 0) return 0;
    code = sub_DllField_00000C00(fieldMoveCtrl->m_C);
    if (sub_DllField_000038D8(code) != 0) return 0;
    if (Need(fieldMoveCtrl) && fieldMoveCtrl->m_18 != 0x1E) return 0;
    from = sub_DllField_00000C30(fieldMoveCtrl->m_C);
    to = sub_DllField_00075C1C(rec, fieldMoveCtrl->m_C);
    value2 = rec->m_1C;
    if (!(fieldMoveCtrl->m_14 != 2)) {
      value2 = 1;
    }
    if (!(sub_DllField_000016E0(code) != 0)) {
      if (sub_DllField_000016E8(code) != 0) value2 = 1;
    } else {
    value2 = 1;
    }
    if (!(to == 9)) {
      value = sub_DllField_00000CE0(from, to);
      if (!(value >= 0)) {
        value = 0 - value;
      }
      if (value == 2 && value2 != 0) {
        if (rec->m_1A == 1) return rec->m_1A;
      }
    }
    return 0;
}
