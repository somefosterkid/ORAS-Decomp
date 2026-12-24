//@flags: fpreg
//! 0x003A8064 sub_main_003A8064 //@flags: fpreg
#include "types.h"
#include "main/Unk_main_Build_003904B8.h"
#include "proto/sub_main_0015EBE0.h"
static __forceinline void Init(u32 &a, u8 *&p, const u32 &n) { a = n; p = 0; }
static __forceinline void Alloc(u8 *&out, u32 n, Unk_main_Heap *heap) { out = static_cast<u8 *>(AllocAtDefault((n + 7) >> 3, heap)); }
extern "C" Unk_main_Build_003904B8_Bits *sub_main_003A8064(Unk_main_Build_003904B8_Bits *bits, Unk_main_Heap *heap, u32 count) {
    Init(bits->m_0, bits->m_4, count);
    if (count == 0) {
        Unk_Halt_003904B8();
    }
    Alloc(bits->m_4, count, heap);
    if (bits->m_4 == 0) {
        Unk_Halt_003904B8();
    }
    sub_main_0015EBE0(bits->m_4, (bits->m_0 + 7) >> 3);
    return bits;
}
