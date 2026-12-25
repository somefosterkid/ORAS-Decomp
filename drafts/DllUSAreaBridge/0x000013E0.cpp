//@flags: fpreg
//! DllUSAreaBridge:0x000013E0 sub_DllUSAreaBridge_000013E0
#include "types.h"
#include "DllUSAreaBridge/Unk_DllUSAreaBridge_13E0.h"

extern "C" void *sub_DllUSAreaBridge_00000180(u32 size, Unk_main_Heap *heap);
extern "C" void *sub_DllUSAreaBridge_00000188(void *array, void *ctor, u32 size, u32 count);
extern "C" void sub_DllUSAreaBridge_00000190(void *mgr, s32 a, void *arc, s32 b, void *file);
extern "C" Unk_USAreaBridge_Field *sub_DllUSAreaBridge_00000198(Unk_USAreaBridge_Arc *arc);
extern "C" void *sub_DllUSAreaBridge_000001A0(u32 size, Unk_main_Heap *heap);
extern "C" Unk_USAreaBridge_Res *sub_DllUSAreaBridge_000001A8(void *mem);
extern "C" void sub_DllUSAreaBridge_000001B0(void *mgr, void *arc, void *file, u32 id, Unk_USAreaBridge_Res *res);
extern "C" void sub_DllUSAreaBridge_000001B8(void *mgr, void *arc, void *file, u32 id, Unk_USAreaBridge_Model **out, Unk_USAreaBridge_Res *res, s32 a);
extern "C" void sub_DllUSAreaBridge_000001C0(Unk_USAreaBridge_Model *model, Unk_USAreaBridge_Vec3 *pos);
extern "C" void sub_DllUSAreaBridge_000001C8(Unk_USAreaBridge_Node *node, Unk_USAreaBridge_Model *model, u32 a);
extern "C" void sub_DllUSAreaBridge_000001D0(Unk_USAreaBridge_Node *node, Unk_USAreaBridge_Model *model, u32 a);

extern u8 data_DllUSAreaBridge_000019D0[];
extern u8 data_DllUSAreaBridge_0000198C[];
extern u8 data_DllUSAreaBridge_00381F48[];
extern Unk_USAreaBridge_RecTable data_DllUSAreaBridge_0000469C;
extern Unk_USAreaBridge_Data data_DllUSAreaBridge_00003000;

static __forceinline void SetVec(Unk_USAreaBridge_Vec3 &v, f32 x, f32 y, f32 z)
{
    v.x = x;
    v.y = y;
    v.z = z;
}

extern "C" void sub_DllUSAreaBridge_000013E0(Unk_USAreaBridge_Self *self)
{
    s32 z;
    void *mem;
    u32 n;
    u32 num = data_DllUSAreaBridge_0000469C.m_4;
    Unk_USAreaBridge_Set *sets = static_cast<Unk_USAreaBridge_Set *>(sub_DllUSAreaBridge_00000180(num * sizeof(Unk_USAreaBridge_Set), self->m_4->m_4));
    if (sets) {
        sets = static_cast<Unk_USAreaBridge_Set *>(sub_DllUSAreaBridge_00000188(sets, data_DllUSAreaBridge_000019D0, sizeof(Unk_USAreaBridge_Set), num));
    }
    self->m_24 = sets;
    if (!sets) {
        return;
    }
    sub_DllUSAreaBridge_00000190(self->m_8, 0, self->m_4->m_2c, -1, self->m_4->m_24);
    Unk_USAreaBridge_Res *res = 0;
    Unk_USAreaBridge_Node *node = sub_DllUSAreaBridge_00000198(self->m_4)->m_34;
    {
        Unk_USAreaBridge_ResPair *pair = static_cast<Unk_USAreaBridge_ResPair *>(sub_DllUSAreaBridge_00000180(sizeof(Unk_USAreaBridge_ResPair), self->m_4->m_4));
        if (pair) {
            pair->m_size = sizeof(Unk_USAreaBridge_Res);
            pair->m_count = 2;
            res = static_cast<Unk_USAreaBridge_Res *>(sub_DllUSAreaBridge_00000188(pair->m_res, data_DllUSAreaBridge_00381F48, sizeof(Unk_USAreaBridge_Res), 2));
        }
    }
    self->m_20 = res;
    {
        Unk_USAreaBridge_Res * const &jt = res;
        if (jt) {
            u32 ids[2] = { data_DllUSAreaBridge_00003000.m_0[0], data_DllUSAreaBridge_00003000.m_0[1] };
            for (s32 k = 0; k < 2; k++) {
                sub_DllUSAreaBridge_000001B0(self->m_8, self->m_4->m_2c, self->m_4->m_24, ids[k], &self->m_20[k]);
            }
        }
    }
    self->m_18 = data_DllUSAreaBridge_0000469C.m_4;
    for (s32 i = 0; i < self->m_18; i++) {
        n = data_DllUSAreaBridge_0000469C.m_0[i].m_4;
        {
            Unk_USAreaBridge_Item *items = static_cast<Unk_USAreaBridge_Item *>(sub_DllUSAreaBridge_00000180(n * sizeof(Unk_USAreaBridge_Item), self->m_4->m_4));
            if (items) {
                items = static_cast<Unk_USAreaBridge_Item *>(sub_DllUSAreaBridge_00000188(items, data_DllUSAreaBridge_0000198C, sizeof(Unk_USAreaBridge_Item), n));
            }
            self->m_24[i].m_0 = items;
        }
        if (self->m_24[i].m_0) {
            self->m_24[i].m_c = data_DllUSAreaBridge_0000469C.m_0[i].m_4;
            for (u32 j = 0; j < self->m_24[i].m_c; j++) {
                s32 val = 5;
                const s32 &k_2 = 5;
                sub_DllUSAreaBridge_000001B8(self->m_8, self->m_4->m_2c, self->m_4->m_24, 5, &self->m_24[i].m_0[j].m_0, self->m_20, 0);
                if (self->m_24[i].m_0[j].m_0) {
                    s32 x = data_DllUSAreaBridge_0000469C.m_0[i].m_0 + j;
                    z = data_DllUSAreaBridge_0000469C.m_0[i].m_2;
                    self->m_24[i].m_0[j].m_4 = x;
                    self->m_24[i].m_0[j].m_8 = z;
                    Unk_USAreaBridge_Vec3 pos;
                    SetVec(pos, (f32)(x * 18 + 9), 0.0f, (f32)(z * 18 + 9));
                    self->m_24[i].m_0[j].m_c = pos;
                    self->m_24[i].m_0[j].m_0->vf66(self->m_4->m_2c, self->m_20, 0, 0, -2, 0);
                    self->m_24[i].m_0[j].m_0->vf53(0, 0.0f);
                    self->m_24[i].m_0[j].m_0->vf64(0, 0);
                    sub_DllUSAreaBridge_000001C0(self->m_24[i].m_0[j].m_0, &pos);
                    sub_DllUSAreaBridge_000001C8(node, self->m_24[i].m_0[j].m_0, 0);
                    sub_DllUSAreaBridge_000001D0(node, self->m_24[i].m_0[j].m_0, 0);
                }
            }
            mem = sub_DllUSAreaBridge_000001A0(sizeof(Unk_USAreaBridge_Res), self->m_4->m_4);
            Unk_USAreaBridge_Res *one = 0;
            if (mem) {
                one = sub_DllUSAreaBridge_000001A8(mem);
            }
            self->m_24[i].m_8 = one;
            sub_DllUSAreaBridge_000001B0(self->m_8, self->m_4->m_2c, self->m_4->m_24, data_DllUSAreaBridge_0000469C.m_0[i].m_c, self->m_24[i].m_8);
            sub_DllUSAreaBridge_000001B8(self->m_8, self->m_4->m_2c, self->m_4->m_24, data_DllUSAreaBridge_0000469C.m_0[i].m_a, &self->m_24[i].m_4, self->m_24[i].m_8, 0);
            if (self->m_24[i].m_4) {
                Unk_USAreaBridge_Vec3 pos;
                Unk_USAreaBridge_Layout layout = data_DllUSAreaBridge_00003000.m_98;
                SetVec(pos, (f32)(layout.m_x[i] + data_DllUSAreaBridge_0000469C.m_0[i].m_6 * 18), 0.0f, (f32)(layout.m_z[i] + data_DllUSAreaBridge_0000469C.m_0[i].m_8 * 18));
                self->m_24[i].m_4->vf66(self->m_4->m_2c, self->m_24[i].m_8, 0, 0, -2, 0);
                self->m_24[i].m_4->vf53(0, 0.0f);
                self->m_24[i].m_4->vf64(0, 0);
                sub_DllUSAreaBridge_000001C0(self->m_24[i].m_4, &pos);
                sub_DllUSAreaBridge_000001C8(node, self->m_24[i].m_4, 0);
                sub_DllUSAreaBridge_000001D0(node, self->m_24[i].m_4, 0);
            }
        }
    }
}
