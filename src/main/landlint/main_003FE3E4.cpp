//! 0x003FE3E4 sub_main_003FE3E4
#include "types.h"
#include "main/g6t4887_objs.h"
#include "Unk_GroupLists_004416FC.h"
#include "proto/sub_001235A8.h"
#include "main/Zukan_BufferInit.h"

extern "C" void sub_main_003FE3E4(Unk_main_Script_003FE3E4 *self) {
    if (self->m_134 != 0) {
        delete self->m_134;
        self->m_134 = 0;
        sub_00126174(0, 0, 0);
    }
    Unk_main_Heap *heap = sub_0012BCA4(8);
    Unk_main_001F0558_Buf *buf = static_cast<Unk_main_001F0558_Buf *>(sub_001235A8(sizeof(Unk_main_001F0558_Buf), heap));
    if (buf != 0) {
        buf = Zukan_BufferInit(buf, 0x11, heap);
    }
    self->m_134 = buf;
}
