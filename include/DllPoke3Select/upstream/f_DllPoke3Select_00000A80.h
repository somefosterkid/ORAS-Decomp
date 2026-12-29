#ifndef INCLUDE_DLLPOKE3SELECT_UPSTREAM_F_DLLPOKE3SELECT_00000A80_H
#define INCLUDE_DLLPOKE3SELECT_UPSTREAM_F_DLLPOKE3SELECT_00000A80_H

// from lovinitvernon/oras-decomp (CC0), src/DllPoke3Select/unsorted/f_DllPoke3Select_00000A80.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllPoke3Select_00000A80__DllPoke3Select_0x00000A80.cpp
#include "types.h"

// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.

// what the light balls do now: a step, the ball's number, and two times
struct Unk_DllPoke3Select_GymState {
    u32 m_step : 8;
    u32 m_ball : 8;
    u32 unk_2 : 16;
    f32 unk_4;
    f32 unk_8;
};

class Unk_DllPoke3Select_GymModel {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50();
    virtual void SetFrame(u32 at, f32 frame);
    virtual f32 GetFrame(u32 at);
    virtual void SetSpeed(u32 at, f32 speed);
};

struct Unk_DllPoke3Select_GymSaveHolder { u8* m_save; };
struct Unk_DllPoke3Select_GymData { u8 pad_0[0x1C]; Unk_DllPoke3Select_GymSaveHolder* unk_1C; };
struct Unk_DllPoke3Select_GymField { u8 pad_0[0x60]; Unk_DllPoke3Select_GymData* unk_60; };

struct Unk_DllPoke3Select_GymSequence {
    u32 unk_0;
    u32 unk_4;
    Unk_DllPoke3Select_GymField* m_field;
    u32 unk_C;
    Unk_DllPoke3Select_GymState* m_state;
    u8 pad_14[0x100];
    Unk_DllPoke3Select_GymModel* m_balls[4];
    Unk_DllPoke3Select_GymModel* m_lights[4];
    u8 m_count;
};

struct Unk_DllPoke3Select_GymEvent {
    u8 pad_0[0x18];
    Unk_DllPoke3Select_GymSequence* m_sequence;
    u8 m_ball;
    u32 m_step;
};

#endif
