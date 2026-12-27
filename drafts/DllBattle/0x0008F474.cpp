//! DllBattle:0x0008F474 sub_DllBattle_0008F474
#include "types.h"
#include "DllBattle/Unk_DllBattle_ArgReader.h"
#include "DllBattle/Unk_DllBattle_0008F474.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_000012D8(void* p);
extern "C" void sub_DllBattle_00001860(void* a0, void* a1, void* a2);
extern "C" void* sub_DllBattle_00001C70(u32 size, void* heap);
extern "C" s32 sub_DllBattle_0005BA64(Unk_DllBattle_0008F474_Obj* obj, s32 a1);
extern "C" u32 sub_DllBattle_0005D248(u32 a0, u32 a1, u32 a2, u32 a3);
extern "C" Unk_DllBattle_0008F474_Item* sub_DllBattle_0005EC48(void* mem, Unk_DllBattle_0008F474_Desc* desc, Unk_DllBattle_struct_0000DBA8_C8_2D4_0* owner, bool flag);
extern "C" const Unk_DllBattle_0008F474_Params data_DllBattle_000E3700;

static __forceinline s32 Length(const Unk_DllBattle_Range& r) { return r.m_end - r.m_begin; }

static __forceinline void SetSlot(Unk_DllBattle_0008F474_Item* item, Unk_DllBattle_0008F474_Item** slot)
{
    if (item->m_158 == 0)
        item->m_158 = slot;
}

extern "C" void sub_DllBattle_0008F474(Unk_DllBattle_ArgReader* r, Unk_DllBattle_0008F474_Obj* obj, Unk_DllBattle_ArgCtx* ctx)
{
    Unk_DllBattle_0008F474_Item** old;
    u32 ver;
    u32 id;
    u32 kind;
    u32 index;
    s32 len;
    Unk_DllBattle_0008F474_Obj* obj_l;
    obj_l = obj;
    len = Length(ctx->m_4);
    index = ctx->m_c;
    u32 ids[5];
    u32 multi;
    u32 alt;
    sub_003C4E88(r, &ids[0], 1);
    sub_003C4E88(r, &ids[1], 1);
    sub_003C4E88(r, &ids[2], 1);
    sub_003C4E88(r, &ids[3], 1);
    sub_003C4E88(r, &ids[4], 1);
    sub_003C4E88(r, &multi, 1);
    sub_003C4E88(r, &alt, 1);
    kind = obj_l->vf96();
    if (kind == 0xFF) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    id = ids[kind];
    ver = obj_l->m_6e8;
    if (ver - 1 >= 0x19) {
        ver = 4;
    }
    if (id - 0x52 > 0x18) {
        if (id - 0x6B > 0x18) {
            if (id - 0x52 <= 0x18) {
                id = ver + 0x51;
            }
        } else {
            id = ver + 0x6A;
        }
    } else if (id - 0x52 <= 0x18) {
        id = ver + 0x51;
    }
    old = obj_l->m_300[index];
    if (old != 0) {
        s32 oldCount = obj_l->m_2d8[index];
        for (s32 i = 0; i < oldCount; i++) {
            if (old[i] != 0) {
                sub_DllBattle_000003A8(0, 0, 0);
                delete old[i];
            }
        }
        sub_DllBattle_000012D8(old);
    }
    if (index < 10) {
        void* heap = obj_l->m_1c;
        s32 n;
        if (multi != 0) {
            n = sub_DllBattle_0005BA64(obj_l, 0);
        } else {
            n = 1;
        }
        obj_l->m_300[index] = static_cast<Unk_DllBattle_0008F474_Item**>(sub_DllBattle_00001C70(n * sizeof(Unk_DllBattle_0008F474_Item*), heap));
        obj_l->m_2d8[index] = n;
        Unk_DllBattle_0008F474_Desc desc;
        desc.m_4 = data_DllBattle_000E3700;
        Unk_DllBattle_0008F474_Ctx* c = obj_l->m_2d4;
        desc.m_0 = obj_l->m_d4;
        desc.m_4.m_0 = id;
        u32 h2 = sub_DllBattle_0005D248(obj_l->m_1a0, 0x1F, id, 0);
        desc.m_4.m_8 = h2;
        s32 i = 0;
        if (i < n) {
            for (;;) {
                bool flag = alt != 0;
                void* mem = sub_DllBattle_000001E8(sizeof(Unk_DllBattle_0008F474_Item), c->m_0->m_1c);
                Unk_DllBattle_0008F474_Item* item = 0;
                if (mem != 0) {
                    item = sub_DllBattle_0005EC48(mem, &desc, c->m_0, flag);
                }
                sub_DllBattle_00001860(&c->m_4, &c->m_8, &item->m_b0);
                if (len != 0) {
                    item->m_b0.m_c = len;
                }
                SetSlot(item, &obj_l->m_300[index][i]);
                obj_l->m_300[index][i] = item;
                i++;
                if (i >= n) {
                    break;
                }
            }
        }
    } else {
        sub_DllBattle_000003A8(0, 0, 0);
    }
}
