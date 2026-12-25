//! 0x0014D098 sub_main_0014D098
#include "types.h"
#include "main/Unk_main_g6t4796.h"
#include "main/Unk_ScreenQuad.h"
#include "main/sub_main_00152618.h"
#include "main/sub_main_0014D7C4.h"
extern "C" void sub_main_0014D098(Unk_main_0014D098_Holder *holder, Unk_QuadScene *quadScene, u32 index, Unk_main_0014D098_Part *part, Unk_main_0014D098_Part *part2) {
    Unk_main_0014D098_Part *part3 = part2;  // needed for the match
    Unk_main_0014D098_Holder *holder2 = holder;  // needed for the match
    Unk_main_0014D098_Pair *pair;
    if ((holder2->m_4->m_5 == 0) && (index < 3U)) {
        if ((part != 0) && (sub_main_0013EFB8(quadScene->m_table, part->m_8) != 0)) {
            if (part->m_1c != 0) {
                sub_main_00152618(part->m_1c->vf4());
            }
            pair = &data_005A4768[index];
            Unk_main_0014D098_Pair *pair2 = pair;  // needed for the match
            sub_main_0014D7C4(holder2->m_4, pair->m_0, pair2->m_4, part);
        }
        if ((index == 0) && (part3 != 0) && (sub_main_0013EFB8(quadScene->m_table, part3->m_8) != 0)) {
            if (part3->m_1c != 0) {
                sub_main_00152618(part3->m_1c->vf4());
            }
            sub_main_0014D7C4(holder2->m_4, 0, 1, part2);
        }
    }
}
