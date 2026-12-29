#ifndef INCLUDE_DLLFIELDEVENTFISHING_UPSTREAM_F_DLLFIELDEVENTFISHING_00001540_CLASSES_H
#define INCLUDE_DLLFIELDEVENTFISHING_UPSTREAM_F_DLLFIELDEVENTFISHING_00001540_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllFieldEventFishing_00001540.cpp; names are guesses
#include "types.h"

class Unk_Model_f_DllFieldEventFishing_00001540 {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C();
    virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C();
    virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C();
    virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(); virtual void vfC4(); virtual void vfC8(); virtual void vfCC();
    virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC();
    virtual void vfF0(); virtual bool IsOver(u32 part);
};

struct Unk_EffectPool;
struct Unk_FishField {
    u8 pad_0[0x36C0];
    Unk_EffectPool* effects;
};

struct Unk_FishActor {
    u8 pad_0[0x8B4];
    Unk_FishField* field;
};

struct Unk_FishPlayer {
    u8 pad_0[0x10];
    u32 kind;
};

struct Unk_FishMotions {
    u16 rows[5][4];
};

struct Unk_FishingEvent {
    u8 pad_0[0x1C];
    u32 m_step;
    u8 pad_20[8];
    void* m_keys;
    void* m_place;
    u8 pad_30[0xC];
    Unk_FishActor* m_actor;
    u8 m_direction;
    u8 pad_41[0x83];
    Unk_Model_f_DllFieldEventFishing_00001540* m_models[4];
    s32 m_time;
    u32 unk_D8;
    u32 m_rod;
};


#endif
