//@flags: fpreg
//! 0x003CBB48 sub_main_003CBB48
#include "types.h"
#include "main/Unk_main_g6t4878.h"
#include "main/Unk_main_FieldHolder.h"
#include "main/sub_main_003016E0.h"
#include "main/sub_main_004E8350.h"
#include "main/sub_main_003CBD9C.h"
#include "DllBattleVideoPlayer/Sheet.h"

extern "C" u8 data_00586ED8[];

extern "C" u32 sub_main_003CBB48(Unk_main_Obj_003CBB48 *self, s32, u32 param_3)
{
    Unk_main_Rec_003CBB48 buf;
    u32 rec[25][6];
    s32 found;
    u32 i;
    u32 v;

    sub_0014E380();
    Unk_main_FieldHolder *game = static_cast<Unk_main_FieldHolder *>(sub_0014E380());
    Unk_sub_main_004E81CC_Arg0_Arr *save = &(*game->m_1c.m_00)->m_20400;
    sub_main_003016E0(&buf, sizeof(buf));
    found = sub_main_004E8350(save, param_3 & 0xffff, &buf);
    if (found != 0) {
        param_3 = buf.m_3cc;
    }
    if (found != 0 && param_3 != 0) {
        sub_00145334(rec, data_00586ED8, sizeof(rec));
        i = 0;
        do {
            v = rec[i][0];
            if (param_3 != 1) {
                if (param_3 == 2) {
                    v -= 0x100;
                } else if (param_3 == 3) {
                    v -= 0x200;
                }
            }
            if (buf.m_3cd == v) {
                sub_main_003CBD9C(self, rec[i][1], buf.m_3ce);
                sub_main_003CBD9C(self, rec[i][2], buf.m_3d0);
                sub_main_003CBD9C(self, rec[i][3], buf.m_3d2);
                if (buf.m_321 == 0) {
                    return rec[i][4];
                } else {
                    return rec[i][5];
                }
            }
            i++;
        } while (i < 0x19);
    }
    return 0xffffffff;
}
