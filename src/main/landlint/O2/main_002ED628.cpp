//@flags: O2
//! 0x002ED628 sub_main_002ED628
#include "types.h"
#include "main/Unk_Heap.h"
#include "main/Unk_ResRef_002ED628.h"
#include "main/SceneShaderParams.h"

extern "C" void *sub_main_002ED628(Unk_ResRef_002ED628 *res, Unk_Heap *heap)
{
    Unk_Heap *allocator = heap;  // needed for the match
    s32 n = 0;
    switch (*res->m_Data) {
    case 0x100000: n = 0x24; break;
    case 0: n = 0xC; break;
    case 0x80000000:
    case 0x200000: n = 0x1C; break;
    case 0x80000:
    case 0x800000:
    case 0x10000000:
    case 0x8000000:
    case 0x20000000: n = 0x10; break;
    case 0x1000000:
    case 0x400000:
    case 0x2000000: n = 0x14; break;
    case 0x4000000: n = 0x18; break;
    case 0x40000000: n = 0x20; break;
    }
    void *p = allocator->Alloc((n + 3) & ~3, 4);
    if (p != 0) {
        sub_main_00183FA0(p, res->m_Data, n);
        return p;
    }
    return 0;
}
