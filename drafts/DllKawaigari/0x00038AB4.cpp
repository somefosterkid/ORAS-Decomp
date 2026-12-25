//@flags: fpreg
//! DllKawaigari:0x00038AB4 Unk_DllKawaigari_this_000385D4::f_DllKawaigari_00038AB4
#include "DllKawaigari/Unk_DllKawaigari_this_000385D4.h"

extern "C" void *sub_DllKawaigari_00000490(u32 size, Unk_main_Heap *heap);

s32 Unk_DllKawaigari_this_000385D4::f_DllKawaigari_00038AB4(s32 width, s32 height, Unk_main_Heap *heap, u8 *step)
{
    s32 size = width * height;
    switch (*step) {
    case 0:
        m_18 = width;
        m_1C = height;
        *step = 1;
    case 1:
        m_20 = static_cast<u32 *>(sub_DllKawaigari_00000490(size * 4, heap));
        if (m_20 == 0) {
            return 1;
        }
        *step = 2;
    case 2:
        m_24 = static_cast<u8 *>(sub_DllKawaigari_00000490(size, heap));
        if (m_24 == 0) {
            return 1;
        }
        *step = 3;
    case 3:
        m_4 = new (heap) PfidParam;
        m_8 = new (heap) FaceAnalysisResult();
        m_C = new (heap) PFIDFunc(heap);
        if (m_C == 0) {
            return 1;
        }
        *step = 4;
    case 4:
        if (m_C->Init() != 0) {
            return 1;
        }
        *step = 5;
    case 5:
        {
            AttributeFuncSet *set = new (heap) AttributeFuncSet(heap);
            m_0 = set;
            set->Init();
        }
        *step = 6;
        break;
    }
    return 0;
}
