//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleHubSend.cpp
#include "types.h"
#include "DllBattle/upstream/BattleHubSend.h"

// One message to the program of every player (all names are guesses).

extern "C" {
void f_DllBattle_000003A8(const void*, u32, u32);
void f_DllBattle_000003B8(const void*, u32, u32);
void f_DllBattle_000753CC();
void f_DllBattle_00000430(void* to, const void* from, u32 size);
extern u8 data_DllBattle_001092B0;
struct Unk_DllBattle_Seat;
}

static void Fill(Unk_DllBattle_Message* message, u16 kind, const void* data, u32 size) {
    if (size >= sizeof(message->data)) {
        f_DllBattle_000003B8(0, 0, 0);
    }
    message->kind = kind;
    message->size = size;
    f_DllBattle_00000430(message->data, data, size);
}

static void Send(Unk_DllBattle_Port* port, u8 kind, const void* data, u32 size) {
    if (port->busy != 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    port->busy = 1;
    port->kind = kind;
    Fill(&port->message, kind, data, size);
    port->state[0] = 0;
    port->state[1] = 0;
    port->low = 0;
}

//! DllBattle:0x000752C8 f_DllBattle_000752C8
extern "C" void f_DllBattle_000752C8(Unk_DllBattle_Hub* hub, u8 kind, const void* data, u32 size) {
    if (data_DllBattle_001092B0 != 0) {
        f_DllBattle_000753CC();
    }
    for (u32 i = 0; i < 4; i++) {
        Unk_DllBattle_Seat* seat = &hub->seats[i];
        if (seat->side != 0xFF) {
            Send(seat->port, kind, data, size);
        }
    }
}
