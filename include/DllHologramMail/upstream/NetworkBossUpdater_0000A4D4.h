#ifndef INCLUDE_DLLHOLOGRAMMAIL_UPSTREAM_NETWORKBOSSUPDATER_0000A4D4_H
#define INCLUDE_DLLHOLOGRAMMAIL_UPSTREAM_NETWORKBOSSUPDATER_0000A4D4_H

// from lovinitvernon/oras-decomp (CC0), src/DllHologramMail/app/hologrammail/boss/NetworkBossUpdater/NetworkBossUpdater_0000A4D4.cpp: the declarations of that file; names are guesses
#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 4 bytes.
// NetworkBossUpdater is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllHologramMail_00000CB8(u16*, u32, const u16*, u32);
u32 f_DllHologramMail_00000C00();
void f_DllHologramMail_000001F0(u32, u32, u32);
extern const u16 data_DllHologramMail_0000E548[];
}

namespace app {
namespace hologrammail {
namespace boss {

class Unk_DllHologramMail_NetworkBossUpdaterBase {
public:
    virtual void Vf0();
};

class Unk_DllHologramMail_NetworkBossUpdaterListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Handle5(u32 a1, u32 a2, u32 a3);
};

class NetworkBossUpdater : public Unk_DllHologramMail_NetworkBossUpdaterBase, public Unk_DllHologramMail_NetworkBossUpdaterListener {
public:
    virtual void Handle5(u32 a1, u32 a2, u32 a3);

    u8 pad_8[0x24];
    u8 unk_2C;
    u8 pad_2D[0x7];
    u32 unk_34;
    u16 unk_38[0x80];
    u8 unk_138;
};


#endif
