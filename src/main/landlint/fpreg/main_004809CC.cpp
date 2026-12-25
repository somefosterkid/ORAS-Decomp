//@flags: fpreg
//! 0x004809CC sub_main_004809CC
#include "types.h"
#include "main/sub_main_0048078C.h"

extern "C" void sub_main_004809CC(Unk_CollTree_0048078C *tree, const Unk_CollChunk_0048078C *chunk) {
    const u8 *p = reinterpret_cast<const u8 *>(chunk);
    const Unk_CollChunk_0048078C *c = reinterpret_cast<const Unk_CollChunk_0048078C *>(p);
    while (c->m_tag != 0x6D726574) {
        switch (c->m_tag) {
        case 0x6C6C6F63:
            sub_main_0048078C(tree, reinterpret_cast<const Unk_CollChunk_0048078C *>(p));
            break;
        }
        u32 size = c->m_size + 0x10;
        p += size;
        c = reinterpret_cast<const Unk_CollChunk_0048078C *>(p);
    }
}
