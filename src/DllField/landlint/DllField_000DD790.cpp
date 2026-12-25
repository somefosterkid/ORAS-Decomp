//! DllField:0x000DD790 sub_DllField_000DD790
#include "types.h"
#include "DllField/FieldEvActor.h"
#include "DllField/sub_DllField_0008DC1C.h"

extern "C" void sub_DllField_000DD790(void *, FieldCmdValueOut *cmd) {
    FieldEvTable *table = cmd->m_00->m_8b4->m_36c0;
    u32 id = cmd->m_10;
    if (id != 0xFFFF) {
        sub_DllField_0008DC1C(table, id);
    }
}
