//! 0x001F0558 sub_main_001F0558
#include "types.h"
#include "main/g6t4591_objs.h"
#include "proto/sub_001235A8.h"
#include "main/Zukan_BufferInit.h"

extern "C" Unk_main_001F0558 *sub_main_001F0558(Unk_main_001F0558 *object, Unk_main_Heap *heap) {
    Unk_main_001F0558_Slot *slot;
    Unk_main_001F0558_Buf *buf;
    Unk_main_001F0558_Buf *buf_2;
    object->m_0 = 0;
    buf = static_cast<Unk_main_001F0558_Buf *>(sub_001235A8(sizeof(Unk_main_001F0558_Buf), heap));
    if (buf != 0) {
        buf = Zukan_BufferInit(buf, 0xF, heap);
    }
    object->m_28 = buf;
    buf_2 = static_cast<Unk_main_001F0558_Buf *>(sub_001235A8(sizeof(Unk_main_001F0558_Buf), heap));
    if (buf_2 != 0) {
        buf_2 = Zukan_BufferInit(buf_2, 0x17, heap);
    }
    object->m_2C = buf_2;
    slot = new (heap) Unk_main_001F0558_Slot;
    object->m_30 = slot;
    object->m_20 = 0xFFFF;
    return object;
}
