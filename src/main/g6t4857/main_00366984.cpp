//! 0x00366984 sub_main_00366984
#include "types.h"
#include "main/Unk_Table3C.h"
#include "main/sub_main_003D99FC.h"
#include "Unk_GroupLists_004416FC.h"
#include "CroScene.h"
static __forceinline void Piece1(Unk_Table3C *self, Unk_main_Heap *heap, Unk_Table3C_Data *data) {
    self->m_texts = static_cast<Unk_Table3C_Text *>(CroSceneHeapAlloc(heap, data->m_count * sizeof(Unk_Table3C_Text)));
}
extern "C" s32 sub_main_00366984(Unk_Table3C *self, Unk_main_Heap *heap) {
    Unk_Table3C *self2 = self;  // needed for the match
    u32 i;
    if (self2->m_texts != 0) {
        sub_00126174(0, 0, 0);
    }
    Piece1(self2, heap, self2->m_data);
    i = 0;
    if ((s32) self2->m_data->m_count > 0) {
        do {
            if (self2->m_data->m_count <= i) {
                sub_00126174(0, 0, 0);
            }
            u16 id = self2->m_data->m_recs[i].m_0;
            sub_main_003D99FC(self2->m_work, id);
            self2->m_texts[i].m_0 = sub_main_004D88E8(self2->m_work);
            self2->m_texts[i].m_4 = sub_main_004D894C(self2->m_work);
            i += 1;
        } while ((s32) self2->m_data->m_count > (s32) i);
    }
    return 1;
}
