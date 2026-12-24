//! DllPokeList:0x0000D49C sub_DllPokeList_0000D49C
#include "types.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012B08.h"
// app::pokelist::Proc vf3: run the step; when it reports done, clear it; true once no step is left
//! DllPokeList:0x0000D49C sub_DllPokeList_0000D49C
extern "C" s32 sub_DllPokeList_0000D49C(Unk_DllPokeListVtable_00012B08 *self, Unk_main_vtable_005DF910 *gm)
{
    Unk_DllPokeListVtable_00012B08 *self_s = self;
    Unk_main_vtable_005DF910* gm_c47 = gm;
    if (self->m_11c != 0) {
        if ((self->*self->m_11c)(gm_c47)) {
            const Unk_DllPokeListVtable_00012B08_Step* p_data_DllPokeList_0001117858 = &data_DllPokeList_00011178;
            const Unk_DllPokeListVtable_00012B08_Step* p_data_DllPokeList_0001117873 = &(*p_data_DllPokeList_0001117858);
            const Unk_DllPokeListVtable_00012B08_Step * p_data_DllPokeList_0001117873_t53 = p_data_DllPokeList_0001117873;
            const Unk_DllPokeListVtable_00012B08_Step* p_data_DllPokeList_0001117886 = &(*p_data_DllPokeList_0001117873_t53);
            Unk_DllPokeListVtable_00012B08_Step s = (*p_data_DllPokeList_0001117886);
            Unk_DllPokeListVtable_00012B08_Step s_t28 = s;
            Unk_DllPokeListVtable_00012B08_Step s_t28_t74 = s_t28;
            Unk_DllPokeListVtable_00012B08_Step s_t77 = s_t28_t74;
            self->m_11c = s_t77;
        }
        return self_s->m_11c == 0;
    }
    return 1;
}
