//@flags: fpreg
//! 0x0035BB68 sub_main_0035BB68
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_RowLayout.h"
#include "proto/sub_main_004C9138.h"
extern "C" s32 sub_main_0035B914(Unk_main_RowLayout *, s32 *, s32, f32 *);
extern "C" void sub_main_004C64BC(Vec3 *, Unk_main_RowLayout *, u32);

extern "C" void sub_main_0035BB68(Unk_main_RowLayout *o)
{
    s32 *ids = o->m_d0;
    f32 off;
    s32 sel = sub_main_0035B914(o, ids, -1, &off);
    for (u32 i = 0; i < o->m_c; i++) {
        Vec3 pos;
        sub_main_004C64BC(&pos, o, o->m_8[ids[i]].m_0);
        if (ids[i] == sel) {
            pos.y = o->m_20;
        } else {
            pos.y = o->m_20 + off;
        }
        u32 model = o->m_8[ids[i]].m_0;
        Unk_main_RowNode *n = (Unk_main_RowNode *)(sub_main_004C9138(o->m_4, model));
        if (n != 0) {
            n->m_28 = pos;
            Unk_main_RowNode * n_in = n;
            n_in->m_b7 &= 0xcf;
        }
        off = off - o->m_28;
    }
}
