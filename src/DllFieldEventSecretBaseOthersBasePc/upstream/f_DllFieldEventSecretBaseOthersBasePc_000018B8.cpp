// from lovinitvernon/oras-decomp (CC0), src/DllFieldEventSecretBaseOthersBasePc/unsorted/f_DllFieldEventSecretBaseOthersBasePc_000018B8.cpp
#include "DllFieldEventSecretBaseOthersBasePc/upstream/f_DllFieldEventSecretBaseOthersBasePc_000018B8.h"
//! DllFieldEventSecretBaseOthersBasePc:0x000018B8 _ZN5field11secret_base21SecretBaseOtherPcProc3vf2Ev
namespace field {
namespace secret_base {
bool SecretBaseOtherPcProc::vf2() {
    void* bases = f_DllFieldEventSecretBaseOthersBasePc_00000190()->m_holder->m_saves->m_bases;
    Unk_DllFieldEventSecretBaseOthersBasePc_BaseReader reader;
    f_DllFieldEventSecretBaseOthersBasePc_000002C0(&reader, bases, f_DllFieldEventSecretBaseOthersBasePc_00000198(bases), 0);
    m_heap = f_DllFieldEventSecretBaseOthersBasePc_000002C8(0x1EE);
    m_device = f_DllFieldEventSecretBaseOthersBasePc_000002C8(0x1EF);
    m_heapAllocator = new (m_heap) Unk_Allocator(m_heap);
    m_deviceAllocator = new (m_heap) Unk_Allocator(m_device);
    f_DllFieldEventSecretBaseOthersBasePc_000002E0(&m_heaps, m_heap, m_device, m_heapAllocator, m_deviceAllocator);
    m_message = new (m_heap) Unk_Message(f_DllFieldEventSecretBaseOthersBasePc_000002E8(8), 0x35, m_heap, 1, 5);
    m_words = new (m_heap) Unk_Words(8, 0x40, m_heap);
    unk_60 = new (m_heap) Unk_Text(0x40, m_heap);
    unk_64 = new (m_heap) Unk_Text(0x200, m_heap);
    unk_68 = new (m_heap) Unk_Text(0x20, m_heap);
    for (s32 i = 0; i < 0x20; i++) {
        unk_6C[i] = new (m_heap) Unk_Text(0x20, m_heap);
        unk_EC[i] = new (m_heap) Unk_Text(0x80, m_heap);
    }
    unk_16C = new (m_heap) Unk_Text(0x10, m_heap);
    unk_170 = new (m_heap) Unk_Text(0x10, m_heap);
    m_view = new (m_heaps.m_heap) Unk_PcView(&m_heaps, f_DllFieldEventSecretBaseOthersBasePc_00000300(m_field)->m_layout, f_DllFieldEventSecretBaseOthersBasePc_00000300(m_field)->m_touch);
    f_DllFieldEventSecretBaseOthersBasePc_00000318(m_view, f_DllFieldEventSecretBaseOthersBasePc_00000310(&reader), m_message, m_words);
    f_DllFieldEventSecretBaseOthersBasePc_00000320(&reader);
    return true;
}

}
}
