//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllUSGymElec/unsorted/SwitchCases.cpp
#include "types.h"
#include "DllUSGymElec/upstream/SwitchCases.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

extern "C" {
bool f_DllUSGymElec_00000194(u32, s32);
bool f_DllUSGymElec_0000019C(void*, u32);
}

extern "C" {
void f_DllUSGymElec_00001534(Unk_DllUSGymElec_GymWork*, u32);
void f_DllUSGymElec_00002B84(Unk_DllUSGymElec_GymWork*, u32);
void f_DllUSGymElec_00002C84(Unk_DllUSGymElec_GymWork*, u32);
void f_DllUSGymElec_00002D84(Unk_DllUSGymElec_GymWork*, u32);
void f_DllUSGymElec_0000308C(Unk_DllUSGymElec_GymWork*, u32);
bool f_DllUSGymElec_00003554(Unk_DllUSGymElec_GymWork*, u32);
bool f_DllUSGymElec_00003AF4(Unk_DllUSGymElec_GymWork*, u32);
}

//! DllUSGymElec:0x00000304 f_DllUSGymElec_00000304
extern "C" bool f_DllUSGymElec_00000304(Unk_DllUSGymElec_GymStep* step) {
    bool done = false;
    Unk_DllUSGymElec_GymWork* work = step->unk_18->unk_1A0;
    switch (step->unk_1C) {
    case 0:
        f_DllUSGymElec_00001534(work, step->unk_20);
        ++step->unk_1C;
        break;
    case 1:
        f_DllUSGymElec_0000308C(work, step->unk_20);
        ++step->unk_1C;
        break;
    case 2:
        if (f_DllUSGymElec_00003AF4(work, step->unk_20)) {
            ++step->unk_1C;
        }
        break;
    case 3:
        if (!f_DllUSGymElec_00000194(0xA0166, -1)) {
            f_DllUSGymElec_00002D84(work, step->unk_20);
            u32 side = step->unk_20;
            u8* flags = (*work->unk_8->unk_60->unk_1C)->m_13140;
            switch (side) {
            case 1:
                if (f_DllUSGymElec_0000019C(flags, 0x8A)) {
                    f_DllUSGymElec_00002C84(work, side);
                } else {
                    f_DllUSGymElec_00002B84(work, side);
                }
                break;
            case 2:
                if (f_DllUSGymElec_0000019C(flags, 0x8B)) {
                    f_DllUSGymElec_00002C84(work, side);
                } else {
                    f_DllUSGymElec_00002B84(work, side);
                }
                break;
            }
            ++step->unk_1C;
        }
        break;
    case 4:
        if (f_DllUSGymElec_00003554(work, step->unk_20)) {
            ++step->unk_1C;
        }
        break;
    case 5:
        if (!f_DllUSGymElec_00000194(0xA0167, -1)) {
            ++step->unk_1C;
        }
        break;
    case 6:
        done = true;
        break;
    }
    return done;
}

extern "C" {
void f_DllUSGymElec_000016A4(Unk_DllUSGymElec_GymWork*, u32);
void f_DllUSGymElec_000028C4(Unk_DllUSGymElec_GymWork*, u32);
void f_DllUSGymElec_00002A24(Unk_DllUSGymElec_GymWork*, u32);
void f_DllUSGymElec_00002ED8(Unk_DllUSGymElec_GymWork*, u32);
void f_DllUSGymElec_000032A0(Unk_DllUSGymElec_GymWork*, u32);
bool f_DllUSGymElec_000037BC(Unk_DllUSGymElec_GymWork*, u32);
bool f_DllUSGymElec_00003C28(Unk_DllUSGymElec_GymWork*, u32);
}

//! DllUSGymElec:0x000004B8 f_DllUSGymElec_000004B8
extern "C" bool f_DllUSGymElec_000004B8(Unk_DllUSGymElec_GymStep* step) {
    bool done = false;
    Unk_DllUSGymElec_GymWork* work = step->unk_18->unk_1A0;
    switch (step->unk_1C) {
    case 0:
        f_DllUSGymElec_000016A4(work, step->unk_20);
        ++step->unk_1C;
        break;
    case 1:
        f_DllUSGymElec_000032A0(work, step->unk_20);
        ++step->unk_1C;
        break;
    case 2:
        if (f_DllUSGymElec_00003C28(work, step->unk_20)) {
            ++step->unk_1C;
        }
        break;
    case 3:
        if (!f_DllUSGymElec_00000194(0xA0166, -1)) {
            f_DllUSGymElec_00002ED8(work, step->unk_20);
            u32 side = step->unk_20;
            u8* flags = (*work->unk_8->unk_60->unk_1C)->m_13140;
            switch (side) {
            case 1:
                if (f_DllUSGymElec_0000019C(flags, 0x8C)) {
                    f_DllUSGymElec_000028C4(work, side);
                } else {
                    f_DllUSGymElec_00002A24(work, side);
                }
                break;
            case 2:
                if (f_DllUSGymElec_0000019C(flags, 0x8D)) {
                    f_DllUSGymElec_00002A24(work, side);
                } else {
                    f_DllUSGymElec_000028C4(work, side);
                }
                break;
            }
            ++step->unk_1C;
        }
        break;
    case 4:
        if (f_DllUSGymElec_000037BC(work, step->unk_20)) {
            ++step->unk_1C;
        }
        break;
    case 5:
        if (!f_DllUSGymElec_00000194(0xA0167, -1)) {
            ++step->unk_1C;
        }
        break;
    case 6:
        done = true;
        break;
    }
    return done;
}

extern "C" {
void f_DllUSGymElec_00000244(void*, void*, void*, s32, u32*, u32, u32);
}

