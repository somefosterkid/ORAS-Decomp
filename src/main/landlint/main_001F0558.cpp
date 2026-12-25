//! 0x001F0558 sub_main_001F0558
#include "types.h"
#include "main/g6t4591_objs.h"
#include "proto/sub_001235A8.h"
#include "main/Zukan_BufferInit.h"

extern "C" Unk_main_001F0558 *sub_main_001F0558(Unk_main_001F0558 *arg0, Unk_main_Heap *arg1) {
    Unk_main_001F0558_Slot *temp_r0;
    Unk_main_001F0558_Buf *buf;
    Unk_main_001F0558_Buf *buf_2;
    arg0->m_0 = 0;
    buf = static_cast<Unk_main_001F0558_Buf *>(sub_001235A8(sizeof(Unk_main_001F0558_Buf), arg1));
    if (buf != 0) {
        buf = Zukan_BufferInit(buf, 0xF, arg1);
    }
    arg0->m_28 = buf;
    buf_2 = static_cast<Unk_main_001F0558_Buf *>(sub_001235A8(sizeof(Unk_main_001F0558_Buf), arg1));
    if (buf_2 != 0) {
        buf_2 = Zukan_BufferInit(buf_2, 0x17, arg1);
    }
    arg0->m_2C = buf_2;
    temp_r0 = new (arg1) Unk_main_001F0558_Slot;
    arg0->m_30 = temp_r0;
    arg0->m_20 = 0xFFFF;
    return arg0;
}
