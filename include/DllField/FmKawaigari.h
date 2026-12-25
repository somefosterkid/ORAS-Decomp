#ifndef DLLFIELD_FMKAWAIGARI_H
#define DLLFIELD_FMKAWAIGARI_H

#include "types.h"
#include "HeapNew.h"
#include "gfl/grp/RenderTargetController.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_CamUpdate.h"

// field::subscreen::FM_Kawaigari (vtable DllField:0010B12C) and its base FM_Base (0010B06C).
// Member names are offsets; the layout is read from the constructor DllField:000D5B4C.

struct Unk_DllField_FM_Heaps {
    Unk_main_Heap *m_0;
    Unk_main_Heap *m_4;
};

struct Unk_DllField_FM_Env {
    void *m_0;  // the layout system (first argument of sub_003720D0, DllField:0x000C5F64)
    Unk_DllField_FM_Heaps m_4;
    u32 m_c;
    Unk_main_Heap *m_10;  // the heap of the layouts (DllField:0x000C5F64)
};

// the resource block; only the addresses of these places are taken
struct Unk_DllField_FM_Res {
    u8 unk_0[8];
    u8 m_8[0x1220];
    u8 m_1228[0x11778];
    u8 m_129a0[0xca8];
    u8 m_13648[0x1928];
    u8 m_14f70[4];
};

struct Unk_DllField_FM_World {
    Unk_DllField_FM_Res *m_0;
    u8 unk_4[0x1e4];
    u32 m_1e8;
};

struct Unk_DllField_FM_Context {
    u8 unk_0[0x1c];
    Unk_DllField_FM_World *m_1c;
};

struct Unk_DllField_FM_Owner {
    u8 unk_0[0x14];
    Unk_DllField_FM_Context *m_14;
};

// the two allocations DllField imports: sub_001235A8 (stub 000001F8) and sub_00123574 (stub 000004B0)
extern "C" {
void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
void *sub_DllField_000004B0(u32 size, Unk_main_Heap *heap);
void sub_DllField_00000530(void *p);  // import stub of the array delete
}
inline void *operator new(size_t size, Unk_main_Heap *heap, int) throw() { return sub_DllField_000001F8(size, heap); }
inline void *operator new[](size_t size, Unk_main_Heap *heap, int) throw() { return sub_DllField_000004B0(size, heap); }

// an object only deleted through its virtual destructor here
struct Unk_DllField_FM_Object {
    virtual ~Unk_DllField_FM_Object();
};

// element with the out-of-line constructor DllField:000D8E38
struct Unk_DllField_sub_000D8E38 {
    Unk_DllField_sub_000D8E38();
    u8 unk_0[0x38];
};

struct Unk_DllField_FM_Pool {
    Unk_DllField_FM_Context *m_0;
    Unk_DllField_sub_000D8E38 *m_4;
    u16 m_8;
    u8 m_a;
    u8 m_b;
    Unk_DllField_FM_Pool(Unk_DllField_FM_Context *context, Unk_main_Heap *heap);
    ~Unk_DllField_FM_Pool() {
        if (m_4 != 0) {
            sub_DllField_00000530(m_4);
            m_4 = 0;
        }
    }
};

struct Unk_DllField_FM_ListItem {
    u32 m_0;
    u16 m_4;
    u8 unk_6[0xe];
};

struct Unk_DllField_FM_List {
    Unk_DllField_FM_Object *m_0;
    Unk_DllField_FM_ListItem m_4[21];
    void *m_1a8;
    Unk_DllField_FM_Heaps m_1ac;
    Unk_DllField_FM_List(void *a1, Unk_DllField_FM_Heaps heaps);
    ~Unk_DllField_FM_List() { delete m_0; }
    void ClearItem(s32 i);
};

struct Unk_DllField_FM_Slot {
    u32 m_0;
    u8 m_4;
    u8 unk_5[3];
};

struct Unk_DllField_FM_Entry {
    s32 m_0;
    u32 unk_4;
    u32 m_8;
    u32 unk_c;
    s32 m_10;
};

// one of the four layouts of a menu (DllField:0x000C5F64)
struct Unk_DllField_FM_Word {
    gfl::grp::RenderTargetController *m_0;
    u8 m_4;  // the screen, Unk_DllField_struct_00073794_A1::m_18
    u8 m_5;  // 1 once created
};

// what the scene keeps at +0x1bc: two loads that may still run, and five buffers
struct Unk_DllField_FM_Loads {
    u32 m_0;
    void *m_4;
    void *m_8;
    u8 unk_c[0x1c];
    void *m_28[5];
};

class Unk_DllField_sub_00071524 {
public:
    Unk_DllField_sub_00071524(Unk_DllField_FM_Env *env, Unk_DllField_FM_Owner *owner, u32 a3);  // DllField:00071524
    virtual ~Unk_DllField_sub_00071524() {}
    virtual void vf2();
    Unk_DllField_FM_Env *m_4;
    Unk_DllField_FM_Owner *m_8;
    Unk_DllField_FM_Entry m_c[7];
    Unk_DllField_FM_Word m_98[4];
    u32 unk_b8[2];
    Unk_DllField_FM_Object *m_c0;
    u32 m_c4;
    u32 m_c8;
    u32 unk_cc;
    u32 m_d0;
    u32 m_d4;
    u32 m_d8;
};

class Unk_DllField_vtable_0010B12C : public Unk_DllField_sub_00071524 {
public:
    //softfp-evidence: DllField 0x0006B244 (Rev 2) stores the Vec3 words at [sp], [sp,#4], [sp,#8] before bl D5AA4
    __softfp Unk_DllField_vtable_0010B12C(Unk_DllField_FM_Env *env, Unk_DllField_FM_Owner *owner, u32 a3, Vec3 pos, u32 a5);
    virtual ~Unk_DllField_vtable_0010B12C();
    void Terminate();  // inline in the destructor
    void ClearSlot(s32 i);
    void ClearSub(s32 i);

    f32 m_dc;
    f32 m_e0;
    u8 *m_e4;
    u8 *m_e8;
    u8 *m_ec;
    u8 *m_f0;
    u8 *m_f4;
    u32 m_f8;
    Unk_DllField_FM_World *m_fc;
    u8 m_100;
    f32 m_104;
    u32 m_108;
    u8 unk_10c[4];
    u32 m_110;
    u32 m_114;
    u16 m_118;
    u16 m_11a;
    void *m_11c;
    void *m_120;
    u32 m_124;
    u8 unk_128[4];
    u8 m_12c;
    u8 unk_12d[3];
    f32 m_130;
    u8 unk_134[0xa];
    u8 m_13e;
    u8 m_13f;
    u8 m_140;
    u8 m_141;
    u8 unk_142[6];
    u8 m_148;
    u8 unk_149[0x4b];
    Unk_DllField_FM_List *m_194;
    Unk_DllField_FM_Object *m_198;
    Unk_DllField_FM_Slot m_19c[2];
    u8 m_1ac;
    u32 m_1b0;
    u32 m_1b4;
    u8 unk_1b8[4];
    Unk_DllField_FM_Loads *m_1bc;
    Unk_DllField_FM_Object *m_1c0;
    Unk_DllField_FM_Pool *m_1c4;
    void *m_1c8;
    Unk_DllField_FM_Slot m_1cc[32];
    u8 unk_2cc[2];
    u16 m_2ce;
    u8 unk_2d0[4];
    Unk_DllField_CamHit m_2d4[3];
    u8 m_2f8;
};

#endif
