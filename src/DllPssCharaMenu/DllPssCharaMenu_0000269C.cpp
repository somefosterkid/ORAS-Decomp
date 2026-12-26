//! DllPssCharaMenu:0x0000269C sub_DllPssCharaMenu_0000269C
#include "types.h"
#include "DllPssCharaMenu/Unk_DllPssCharaMenu_struct_0000269C.h"
#include "DllPssCharaMenu/sub_DllPssCharaMenu_000004A8.h"
#include "DllPssCharaMenu/sub_DllPssCharaMenu_000026C4.h"

extern "C" void sub_DllPssCharaMenu_0000269C(Unk_DllPssCharaMenu_struct_0000269C *object) {
    sub_DllPssCharaMenu_000004A8(object->m_5C, object->m_58, 0);
    sub_DllPssCharaMenu_000026C4(object, 1);
}
