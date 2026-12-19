#ifndef DLLFIELD_UNK_DLLFIELD_EFFECTREQ_0005D008_H
#define DLLFIELD_UNK_DLLFIELD_EFFECTREQ_0005D008_H
#include "types.h"
// g6t991: types used by DllField 0x0005D008 (where-space): it maps an effect kind to a resource id, allocates an
// 8-byte slot from heap 9, parks it in the field system and sends a 0x28-byte request. Offsets are the game's;
// names are guesses.
class Unk_DllField_Heap {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual s32 GetHandle34();      // vtable +0x34: stored into the request
};
struct Unk_DllField_EffectSlot {
    u32 m_0;
    u32 m_4;
};
struct Unk_DllField_EffectReq {
    u8 m_type0;
    u8 unk_1[3];
    void *m_res4;
    s32 m_id8;
    u8 m_flagC;
    u8 unk_d[3];
    s32 m_handle10;
    s32 m_14;
    Unk_DllField_Heap *m_heap18;
    s32 m_size1C;
    u32 *m_data20;
    s32 m_24;
};
struct Unk_DllField_EffectArgs {
    u32 unk_0;
    s32 m_useSub4;
    s32 m_kind8;
};
struct Unk_DllField_EffectSys48Holder {
    u8 unk_0[0x48];
    void *m_sys48;
};
struct Unk_DllField_EffectPark {
    void *m_00;         // g6t1004: the handle DllField 0x00052798 / 0x000536EC pass to import 0x1030
    u8 unk_4[0x84];
    Unk_DllField_EffectSlot *m_slot88;
};
struct Unk_DllField_EffectWork {
    u8 unk_0[0xc];
    Unk_DllField_EffectSys48Holder *m_cC;
    u8 unk_10[0x1c - 0x10];
    Unk_DllField_EffectPark *m_park1C;
};
// g6t1004: the record DllField 0x00052798 shows as a number (value, digit count or 0, attribute byte)
struct Unk_DllField_NumArg_00052798 {
    u32 m_00;
    s32 m_value;
    s32 m_digits;
    u32 m_attr;
};
extern "C" void *sub_DllField_00000200(s32 kind);
extern "C" void *sub_DllField_000029D8(s32 kind);
extern "C" Unk_DllField_EffectWork *sub_DllField_00001048(void);
extern "C" void *sub_DllField_0008886C(void *sys);
extern "C" Unk_DllField_Heap *sub_DllField_00000278(s32 id);
extern "C" void *sub_DllField_000001F8(u32 size, Unk_DllField_Heap *heap);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00001358(void *sys, Unk_DllField_EffectReq *req);
#endif
