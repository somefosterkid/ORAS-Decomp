//! DllUSSecretBase:0x0000DDB4 sub_DllUSSecretBase_0000DDB4
#include "types.h"
#include "Unk_Rec56_DllUSSecretBase_00000348.h"
#include "Unk_Rec44_DllUSSecretBase_00000858.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_0000DDB4.h"

extern "C" Unk_DllUSSecretBase_0000DDB4_Env *sub_DllUSSecretBase_000002A8(Unk_DllUSSecretBase_0000DDB4_Field *);
extern "C" f32 sub_DllUSSecretBase_00000848(void *);
extern "C" void sub_DllUSSecretBase_00000348(Unk_Rec56_DllUSSecretBase_00000348 *, Unk_DllUSSecretBase_0000DDB4_Pair);
extern "C" void sub_DllUSSecretBase_00000850(void *, s32, Unk_Rec56_DllUSSecretBase_00000348 *, s32);
extern "C" void sub_DllUSSecretBase_00000858(Unk_Rec56_DllUSSecretBase_00000348 *, Unk_Rec44_DllUSSecretBase_00000858 *);
extern "C" void sub_DllUSSecretBase_00000370(Unk_Rec56_DllUSSecretBase_00000348 *, Unk_DllUSSecretBase_0000DDB4_Pair);
extern "C" s32 sub_DllUSSecretBase_00000860(Unk_Rec56_DllUSSecretBase_00000348 *, Unk_Rec56_DllUSSecretBase_00000348 *);
extern "C" void sub_DllUSSecretBase_000007C0(Unk_Rec56_DllUSSecretBase_00000348 *, s32 *, s32 *);
extern "C" void sub_DllUSSecretBase_00000868();
extern "C" Unk_DllUSSecretBase_0000DDB4_Result *sub_DllUSSecretBase_000007C8(void *, void *, s32, u16, s32, s32, s32);

static __forceinline Unk_DllUSSecretBase_0000DDB4_Pair MakePair(Unk_DllUSSecretBase_0000DDB4_Elem *e) {
    Unk_DllUSSecretBase_0000DDB4_Pair pr;
    pr.m_a = e->m_7C;
    pr.m_b = e;
    return pr;
}

static __forceinline bool Ask2(u16 x, Unk_DllUSSecretBase_0000DDB4_Layer *layer, u16 y) {
    if (x < layer->m_4 && y < layer->m_8) {
        return true;
    }
    return false;
}

static __forceinline bool Ask1(s32 x, Unk_DllUSSecretBase_0000DDB4_Layer *layer, u16 y) {
    if (Ask2(x, layer, y)) {
        return true;
    }
    return false;
}

static __forceinline Unk_DllUSSecretBase_0000DDB4_Obj *FindObj(Unk_DllUSSecretBase_0000DDB4_Map *map, u16 x, u16 y, u16 *outId) {
    for (u32 i = 3; i != 0; i--) {
        Unk_DllUSSecretBase_0000DDB4_Layer *layer = map->m_18[i - 1];
        if (Ask1(x, layer, y)) {
            Unk_DllUSSecretBase_0000DDB4_Cell cell = layer->m_0[(layer->m_4 - 1) * y + x];
            if ((s8)cell.m_0 != 0) {
                if (outId != 0) {
                    *outId = cell.m_4;
                }
                return cell.m_0;
            }
        }
    }
    return 0;
}

extern "C" s32 sub_DllUSSecretBase_0000DDB4(Unk_DllUSSecretBase_0000DDB4_This *self, Unk_DllUSSecretBase_0000DDB4_Arg1 *arg1, s32 id) {
    Unk_DllUSSecretBase_0000DDB4_This * self_l = self;
    if (self_l->m_10 != 0 && self_l->m_10 != 3 && arg1->m_1C == id) {
        f32 value = sub_DllUSSecretBase_00000848(sub_DllUSSecretBase_000002A8(self_l->m_1C4)->m_C);
        Unk_Rec56_DllUSSecretBase_00000348 a;
        sub_DllUSSecretBase_00000348(&a, MakePair(self_l->m_1C4->m_10C));
        s32 a_11 = id;
        sub_DllUSSecretBase_00000850(sub_DllUSSecretBase_000002A8(self_l->m_1C4)->m_C, a_11, &a, 1);
        Unk_Rec44_DllUSSecretBase_00000858 c;
        sub_DllUSSecretBase_00000858(&a, &c);
        Unk_Rec56_DllUSSecretBase_00000348 b;
        sub_DllUSSecretBase_00000370(&b, MakePair(self_l->m_1C4->m_10C));
        if (sub_DllUSSecretBase_00000860(&a, &b) != 0) {
            s32 x = 0;
            s32 y = 0;
            sub_DllUSSecretBase_000007C0(&b, &x, &y);
            u16 objId;
            {
                Unk_DllUSSecretBase_0000DDB4_Map * *g_38 = &self_l->m_38;
                Unk_DllUSSecretBase_0000DDB4_Obj *obj = FindObj((*g_38), x, y, &objId);
                if (obj != 0 && obj->v_18(id) != 0 && obj->v_1C(value) != 0) {
                    void *made = obj->v_20(x, y);
                    if (made != 0) {
                        if (self_l->m_10 == 2) {
                            sub_DllUSSecretBase_00000868();
                        }
                        sub_DllUSSecretBase_000007C8(arg1->m_4, made, 0, objId, 0, 0, 0)->m_28 = id;
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}
