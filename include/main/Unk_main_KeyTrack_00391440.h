#ifndef MAIN_UNK_MAIN_KEYTRACK_00391440_H
#define MAIN_UNK_MAIN_KEYTRACK_00391440_H
#include "types.h"
#include "MathTypes.h"
#include "nw_ut_MoveArray_g6t697.h"
// g6t961: the key-list owner of code.bin 0x003911B4 / 0x003912D0 (rev2): offsets, widths and the 16-byte float keys
// are the game's; names are guesses.
// one 16-byte key
struct Unk_main_Key_00391440 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;

    void Set(f32 nx, f32 ny, f32 nz, f32 nw) { x = nx; y = ny; z = nz; w = nw; }
    // loads-first copy (as Unk_Vec4f's operator=); the implicit operator= stays the plain one
    void Assign(const Unk_main_Key_00391440 &o) { Set(o.x, o.y, o.z, o.w); }
};
struct Unk_main_KeyList_00391440 {
    u32 m_0;
    nw::ut::MoveArray<Unk_main_Key_00391440> m_keys4;
};
struct Unk_main_KeyData_00391440 {
    u8 unk_0[8];
    Unk_main_KeyList_00391440 m_list8;
    u8 unk_1C[0xc];
    u8 m_28;
    // empties the key list (the game walks the 16-byte keys with an empty destructor loop)
    void Reset(bool flag) {
        Unk_main_Key_00391440 *first = m_list8.m_keys4.m_Elements;
        Unk_main_Key_00391440 *last = m_list8.m_keys4.m_End;
        for (Unk_main_Key_00391440 *p = first; p != last; ++p) {
            Unk_main_Key_00391440 key;
            key = *p;
        }
        m_list8.m_keys4.m_End = first;
        m_28 = flag;
    }
};
struct Unk_main_KeyNode_00391440 {
    u8 m_state0;
    Unk_main_KeyData_00391440 *m_data4;
    f32 m_time8;
};
// a 12-byte slot of the track table
struct Unk_main_KeySlot_00391440 {
    Unk_main_KeyNode_00391440 *m_node0;
    u32 m_4;
    u32 m_8;
};
// the camera the track is drawn with (code.bin 0x003897BC): a view matrix at +0x148
struct Unk_main_KeyCamera_003897BC {
    u8 unk_0[0x148];
    Mtx34 m_view148;
};
// the second argument of 0x003897BC: only its vtable slots 0x48 and 0x54 are used here
struct Unk_main_KeyCameraSource_003897BC {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual Unk_main_KeyCamera_003897BC *GetCamera();
};
// the flag byte at +0x38 of a model, passed on by address
// the flag word of a node, passed by value
struct Unk_main_KeyNodeFlags_0031DEB4 {
    u32 m_bits;
};
// one node's calculated transform (0x40 bytes): flag word, then its local matrix
struct Unk_main_KeyNodeTransform_0031DEB4 {
    Unk_main_KeyNodeFlags_0031DEB4 m_flags;   // +0x0: bits 16..18 billboard mode, bit 1 set once the billboard matrix is made
    u32 unk_4[3];
    Mtx34 m_local; // +0x10
};
struct Unk_main_KeyModelFlags_003897BC {
    u8 m_0;
    u8 unk_1[7];
    s32 m_count;                                // +0x8
    Unk_main_KeyNodeTransform_0031DEB4 *m_nodes; // +0xc
    u32 unk_10;
    Mtx34 *m_world;                             // +0x14: per node
    u8 unk_18[0x64];
};
struct Unk_main_KeyModel_003897BC {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void SetVisible(bool on);
    virtual s32 IsVisible();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    virtual void vf18();
    virtual bool vf19();
    u8 unk_4[0x34];
    Unk_main_KeyModelFlags_003897BC m_flags38;
    Mtx34 m_viewB4;
    u8 unk_E4[0x6c];
    u32 m_150;
};
struct Unk_main_KeyBitSet_003897BC {
    u32 m_count0;
    u8 *m_bits4;
    bool Test(u32 i) const { return i < m_count0 && ((m_bits4[i >> 3] >> (i & 7)) & 1); }
};
struct Unk_main_KeyFlags_003897BC {
    u32 m_0;
    void SetVisible(bool on) {
        if (on) {
            m_0 |= 1;
        } else {
            m_0 &= ~1;
        }
    }
};
// one entry of a layer's intrusive list
struct Unk_main_KeyEntry_003897BC {
    Unk_main_KeyModel_003897BC *m_model0;
    Unk_main_KeyFlags_003897BC m_flags4;
    u8 unk_8[4];
    Unk_main_KeyBitSet_003897BC *m_keysC;
    u8 unk_10[4];
    Unk_main_KeyEntry_003897BC *m_next14;
};
struct Unk_main_KeyLayer_003897BC {
    u8 unk_0[0xc];
    Unk_main_KeyEntry_003897BC m_end;
};
struct Unk_main_KeyGroupInfo_003897BC {
    u8 unk_0[0xc];
    void *m_c;
};
struct Unk_main_KeyLayers_003897BC {
    Unk_main_KeyLayer_003897BC *m_0;
    u8 unk_4[0xc];
    Unk_main_KeyLayer_003897BC *m_10;
    Unk_main_KeyLayer_003897BC *m_14;
};
struct Unk_main_KeyGroup_003897BC {
    Unk_main_KeyGroupInfo_003897BC *m_info0;
    Unk_main_KeyLayers_003897BC m_layers4;
    u8 unk_1C[4];
};
struct Unk_main_KeyEnv_003897BC {
    u32 m_0;
    f32 m_time4;
};
struct Unk_main_KeyDrawer_003897BC {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u8 mode);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(Unk_main_KeyList_00391440 *keys, void *scene, Unk_main_KeyCamera_003897BC *camera, s32 a4,
                     s32 a5, Unk_main_KeyEnv_003897BC *env, u8 a7);
};
struct Unk_main_KeyRenderer_003897BC {
    u8 unk_0[0x14];
    Unk_main_KeyDrawer_003897BC *m_drawer14;
};
struct Unk_main_KeySink_003897BC {
    u8 unk_0[0x28];
    Unk_main_KeyEnv_003897BC *m_env28;
    u8 m_2C;
    u8 m_mode2D;
    u8 unk_2E[6];
    u32 m_34;
};
struct Unk_main_KeyTrack_00391440 {
    u8 unk_0[0x1E];
    s16 m_groupCount1E;
    s16 m_count20;
    u8 unk_22[2];
    Unk_main_KeyGroup_003897BC *m_groups24;
    u8 unk_28[8];
    Unk_main_KeySlot_00391440 *m_slots30;
    void *m_34;
    u8 unk_38[4];
    Unk_main_KeyRenderer_003897BC *m_renderer3C;
    Unk_main_KeySink_003897BC *m_sink40;
};
extern "C" void sub_main_0038F9B4(Unk_main_KeyTrack_00391440 *self, Unk_main_KeyList_00391440 *dst,
                                  Unk_main_KeyList_00391440 *src);
extern "C" void sub_main_0039155C(Unk_main_KeyTrack_00391440 *self, Unk_main_KeyList_00391440 *dst,
                                  Unk_main_KeyList_00391440 *src);
extern "C" void sub_main_00375D60(void *sink, Unk_main_KeyNode_00391440 *node);
extern "C" void sub_main_00392C10(Unk_main_KeyTrack_00391440 *self, Unk_main_KeyCameraSource_003897BC *source);
extern "C" void sub_main_0039B1E0(Unk_main_KeyModel_003897BC *model, Unk_main_KeyList_00391440 *keys,
                                  Unk_main_KeyCamera_003897BC *camera);
// billboard matrix of one node (0x0031EE10)
extern "C" void sub_main_0031EE10(Unk_main_KeyNodeFlags_0031DEB4 flags, Mtx34 *out, const Mtx34 *view, const Mtx34 *world, const Mtx34 *local);
extern "C" void sub_main_0031DEB4(Unk_main_KeyModelFlags_003897BC *flags, const Mtx34 *view, const Mtx34 *inverse);
#endif
