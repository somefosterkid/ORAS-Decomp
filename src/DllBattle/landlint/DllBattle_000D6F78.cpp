//! DllBattle:0x000D6F78 sub_DllBattle_000D6864
#include "types.h"

#include "DllBattle/DllBattle_DllQuery_000D6F78.h"
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllBattle_000D7D24;
extern s32 data_DllBattle_000D7D3C;
extern s32 data_DllBattle_000E66B4;
extern s32 sub_DllBattle_000E66B4;
extern void *data_DllBattle_00109A94;
extern "C" s32 sub_DllBattle_000D6864(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllBattle_00109A94 = out;
        break;
    case 2:
        out[0] = data_DllBattle_00109A94;
        break;
    case 3:
        out[0] = &data_DllBattle_000D7D24;
        out[1] = &data_DllBattle_000D7D3C;
        break;
    case 4:
        out[0] = &data_DllBattle_000E66B4;
        out[1] = &sub_DllBattle_000E66B4;
        break;
    default:
        f_DllBattle_0002B170(abs_30000000);
        f_DllBattle_0002B170(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}
