#ifndef DLLFIELD_UNK_DLLFIELD_EFFECTREQ_0005D008_H
#define DLLFIELD_UNK_DLLFIELD_EFFECTREQ_0005D008_H
#include "types.h"
#include "DllField/FieldHeap.h"
#include "main/Unk_main_Table_004E4288.h"
struct Unk_DllField_EffectSys48Holder_2C;
struct Unk_DllField_EffectSys48Holder_1C;
struct Unk_DllField_EffectSys48Holder_48;
// g6t991: types used by DllField 0x0005D008 (where-space): it maps an effect kind to a resource id, allocates an
// 8-byte slot from heap 9, parks it in the field system and sends a 0x28-byte request. Offsets are the game's;
// names are guesses.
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
// object at +0x64 of the holder; DllField 0x00095AC8 passes the address of +0xac0 as a text
struct Unk_DllField_EffectSys48Holder_64 {
    u8 unk_0[0xac0];
    u8 m_ac0[4];
};
struct Unk_DllField_EffectSys48Holder {
    u8 unk_0[0x18];
    void *m_18;  // +0x18, landlint_m2c owner fold
    Unk_DllField_EffectSys48Holder_1C *m_1c;  // +0x1c, landlint_m2c owner fold
    u8 unk_20[0xc];
    Unk_DllField_EffectSys48Holder_2C *m_2c;  // +0x2c, landlint_m2c owner fold
    u8 unk_30[0x18];
    union {
        Unk_DllField_EffectSys48Holder_48 *m_sys48;
        class FieldMgr48 *m_world48;  // the same word, typed
    };
    u8 unk_4c[0x18];
    Unk_DllField_EffectSys48Holder_64 *m_64;
};
// +0x88 of the park: the parked slot and the position DllField 0005415C keeps
struct Unk_DllField_EffectPos88 {
    Unk_DllField_EffectSlot *m_slot;
    u8 unk_4[0x14];
    struct Vec3 *m_pos;
};
struct Unk_DllField_EffectPark {
    void *m_00;         // g6t1004: the handle DllField 0x00052798 / 0x000536EC pass to import 0x1030
    u8 unk_4[0x4];
    s32 m_8;  // +0x8, landlint_m2c owner fold
    u8 unk_C[0x7c];
    union {
        Unk_DllField_EffectSlot *m_slot88;
        Unk_DllField_EffectPos88 m_88;
    };
};
struct Unk_DllField_EffectWork {
    u8 unk_0[0xc];
    Unk_DllField_EffectSys48Holder *m_sys0C;
    Unk_main_Table_004E4288 *m_10;  // +0x10, searched by DllField 00004878
    u8 unk_14[0x8];
    Unk_DllField_EffectPark *m_park1C;
    u8 unk_20[0xc];
    struct FieldScriptUnit2C *m_2c;  // DllField 000974E0
};
// g6t1004: the record DllField 0x00052798 shows as a number (value, digit count or 0, attribute byte)
struct Unk_DllField_NumArg_00052798 {
    u32 m_00;
    s32 m_value;
    s32 m_digits;
    u32 m_attr;
};
#include "DllField/sub_DllField_00000200.h"
#include "DllField/sub_DllField_000029D8.h"
extern "C" Unk_DllField_EffectWork *sub_DllField_00001048(void);
#include "DllField/sub_DllField_0008886C.h"
extern "C" Unk_DllField_Heap *sub_DllField_00000278(s32 id);
extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00001358(void *sys, void *req);  // two request views
#endif
