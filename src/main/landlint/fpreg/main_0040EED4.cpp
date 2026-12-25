//@flags: fpreg
//! 0x0040EED4 sub_main_0040EED4
#include "types.h"
#include "Unk_PoolAlloc.h"
#include "main/Unk_main_0040EED4.h"
#include "main/Unk_main_finder_0056B920.h"
#include "main/sub_main_004E6A90.h"
#include "main/Unk_main_DcfNumber.h"
#include "main/sub_main_004E5FE0.h"
#include "main/sub_main_00410E9C.h"
#include "main/sub_main_00410EB8.h"
#include "main/sub_main_00411218.h"
#include "main/sub_main_004111BC.h"
#include "main/sub_main_004138E0.h"
#include "main/sub_main_0041789C.h"
#include "main/sub_main_0040F594.h"
#include "main/sub_main_0040F510.h"
static __forceinline void FreeTo(Unk_PoolAlloc *heap, void *p)
{
    heap->Free(p);
}

extern "C" void sub_main_0040EED4(s32 arg, Unk_Entry_0056B920 *entry)
{
    const Unk_Table_0056B920 *table = sub_main_004E600C(entry);
    Unk_Obj_0040EED4 *obj = sub_main_004E5FE0(entry);
    sub_main_00410E9C(obj);
    obj->m_C |= 1;
    {  // needed for the match
    Unk_main_DcfNumber value;
    value.m_all = sub_main_004E6A90(const_cast<Unk_Table_0056B920 *>(table));
    sub_main_00410EB8(obj, &value.m_pair);
    }
    obj->m_0[0] = table->m_14[0];
    obj->m_0[1] = table->m_14[1];
    Unk_Rec_0040EED4 rec;
    Unk_Work_0040EED4 work;
    sub_main_00411218(&rec, sub_main_004107F0(), arg, table, 0);
    if (sub_main_004111BC(&rec) == 0) {
        u32 size;
        void *data = 0;
        size = 0;
        if (sub_main_004138E0(&data, &size, rec.GetData(), rec.GetSize()) != 0) {
            sub_main_0041789C(&work, table, 1, 1);
            Unk_Msg_0040EED4 msg;
            sub_main_0040F594(&msg, sub_main_004107F0(), arg, &work, 1, data, size);
            sub_main_0040F510(&msg);
        }
        if (data != 0) {
            FreeTo(*sub_0040B000(), data);
        }
    }
}
