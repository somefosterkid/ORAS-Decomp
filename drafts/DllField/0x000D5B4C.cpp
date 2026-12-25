//! DllField:0x000D5B4C _ZN28Unk_DllField_vtable_0010B12CC1EP19Unk_DllField_FM_EnvP21Unk_DllField_FM_Ownerj4Vec3j
//@flags: fpreg
#include "DllField/FmKawaigari.h"

extern "C" {
void sub_DllField_00073838(Unk_DllField_sub_00071524 *self, s32 a1, s32 a2, s32 a3);
void sub_DllField_00071450(Unk_DllField_sub_00071524 *self, s32 a1);
void *sub_DllField_000004A8(Unk_DllField_FM_Context *context);
void *sub_DllField_000004F0(Unk_DllField_FM_Context *context);
void *sub_DllField_00005920(void *mem, Unk_DllField_FM_Heaps heaps, u32 a3, u32 a4, void *a5, u32 a6);
void sub_DllField_00001988(void *a0, Unk_main_Heap *heap, u32 a2, u32 a3);
void sub_DllField_000048B8(void *a0, u32 a1, u32 a2, u32 a3);
void *sub_DllField_000056B0(void *mem, Unk_DllField_FM_Heaps heaps, s32 count, void *archive, u32 extra);
void sub_DllField_00005928(void *a0);
void sub_DllField_00005930(void *a0);
void *sub_DllField_00005938(void *mem, Unk_DllField_FM_Heaps heaps, u32 a3, u32 a4, void *a5);
__softfp void sub_DllField_00005940(u32 a0, f32 a1, u8 *a2, u8 *a3);
}

__declspec(noinline) Unk_DllField_sub_00071524::Unk_DllField_sub_00071524(Unk_DllField_FM_Env *env, Unk_DllField_FM_Owner *owner, u32 a3)
    : m_4(env), m_8(owner)
{
}

inline Unk_DllField_FM_Pool::Unk_DllField_FM_Pool(Unk_DllField_FM_Context *context, Unk_main_Heap *heap)
    : m_0(context), m_4(0), m_8(0), m_a(0), m_b(0)
{
    m_4 = new (heap, 0) Unk_DllField_sub_000D8E38[300];
}

inline Unk_DllField_FM_List::Unk_DllField_FM_List(void *a1, Unk_DllField_FM_Heaps heaps)
    : m_1a8(a1), m_1ac(heaps)
{
    void *mem = sub_DllField_000001F8(0x24, m_1ac.m_0);
    if (mem) {
        mem = sub_DllField_000056B0(mem, m_1ac, 0x15, m_1a8, 1);
    }
    m_0 = (Unk_DllField_FM_Object *) mem;
    sub_DllField_00005928(mem);
    sub_DllField_00005930(m_0);
    for (s32 i = 0; i < 21; i++) {
        ClearItem(i);
    }
}

//! DllField:0x000D5B4C _ZN28Unk_DllField_vtable_0010B12CC1EP19Unk_DllField_FM_EnvP21Unk_DllField_FM_Ownerj4Vec3j
__softfp Unk_DllField_vtable_0010B12C::Unk_DllField_vtable_0010B12C(Unk_DllField_FM_Env *env, Unk_DllField_FM_Owner *owner, u32 a3, Vec3 pos, u32 a5)
    : Unk_DllField_sub_00071524(env, owner, a5),
      m_dc(pos.x), m_e0(pos.y), m_100(0), m_104(pos.z), m_108(0), m_110(0), m_114(0), m_118(0), m_11a(0x10),
      m_124(a3), m_12c(0), m_130(0.0f), m_13e(0), m_13f(0), m_140(0), m_141(0), m_148(0), m_194(0), m_198(0),
      m_1ac(0), m_1b0(0), m_1b4(0), m_1bc(0), m_1c0(0), m_1c4(0), m_2ce(0)
{
    m_2f8 = 1;
    sub_DllField_00073838(this, 0x1a, 0, 1);
    sub_DllField_00073838(this, 0x1a, 1, 1);
    sub_DllField_00071450(this, 0x6f);
    Unk_DllField_FM_Context *context = owner->m_14;
    Unk_DllField_FM_World *world = context->m_1c;
    m_e4 = world->m_0->m_129a0;
    m_e8 = world->m_0->m_1228;
    m_ec = world->m_0->m_13648;
    m_f0 = world->m_0->m_8;
    m_f4 = world->m_0->m_14f70;
    m_f8 = world->m_1e8;
    m_11c = sub_DllField_000004A8(context);
    Unk_DllField_FM_Context *context_s = context;
    m_120 = sub_DllField_000004F0(context_s);
    m_fc = world;
    m_1c4 = new (m_4->m_4.m_0, 0) Unk_DllField_FM_Pool(context_s, m_4->m_4.m_0);
    void *mem = sub_DllField_000001F8(0x18, m_4->m_4.m_0);
    if (mem) {
        mem = sub_DllField_00005920(mem, m_4->m_4, 0x20, 0, m_120, 1);
    }
    m_1c8 = mem;
    for (s32 i = 0; i < 32; i++) {
        ClearSlot(i);
    }
    sub_DllField_00001988(m_120, m_4->m_4.m_0, 0x91, 0);
    sub_DllField_000048B8(m_120, 0x91, 0, 0);
    m_194 = new (m_4->m_4.m_0, 0) Unk_DllField_FM_List(sub_DllField_000004F0(m_8->m_14), m_4->m_4);
    void *res = sub_DllField_000004F0(m_8->m_14);
    void *mem2 = sub_DllField_000001F8(0xc, m_4->m_4.m_0);
    if (mem2) {
        mem2 = sub_DllField_00005938(mem2, m_4->m_4, 0x2028, 2, res);
    }
    m_198 = (Unk_DllField_FM_Object *) mem2;
    sub_DllField_00001988(res, m_4->m_4.m_0, 0x92, 0);
    sub_DllField_000048B8(res, 0x92, 0, 0);
    for (s32 i = 0; i < 2; i++) {
        ClearSub(i);
    }
    sub_DllField_00005940(m_f8, m_104, m_e4, m_e8);
}

void Unk_DllField_FM_List::ClearItem(s32 i) { m_4[i].m_4 = 0; }
void Unk_DllField_vtable_0010B12C::ClearSlot(s32 i) { m_1cc[i].m_4 = 0; }
void Unk_DllField_vtable_0010B12C::ClearSub(s32 i) { m_19c[i].m_4 = 0; }
