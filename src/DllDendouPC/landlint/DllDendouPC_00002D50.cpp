//! DllDendouPC:0x00002D50 sub_DllDendouPC_00002D50
#include "types.h"
#include "DllDendouPC/Unk_DllDendouPC_vtable_00004290.h"
#include "DllDendouPC/sub_DllDendouPC_000021AC.h"

typedef s32 (Unk_DllDendouPC_Work::*Unk_DllDendouPC_State)();
extern Unk_DllDendouPC_State data_DllDendouPC_00004000[];

extern "C" s32 sub_DllDendouPC_00002D50(Unk_DllDendouPC_vtable_00004290 *object) {
    Unk_DllDendouPC_Work *work = object->m_work;
    {  // needed for the match
        Unk_DllDendouPC_Obj28 *obj = work->m_28;
        s32 state = (work->*data_DllDendouPC_00004000[work->m_1c])();
        work->m_1c = state;
        if (state == 7) {
            return 1;
        }
        if (obj != 0) {
            sub_DllDendouPC_000021AC(obj->m_0);
        }
        return 0;
    }
}
