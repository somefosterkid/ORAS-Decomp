//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllSequence/unsorted/f_DllSequence_00013A74.cpp
// file: src/main/unsorted/f_DllSequence_00013A74__DllSequence_0x00013A74.cpp
// The struct, field and helper names in this file are guesses; offsets, types and calls are the game's.
#include "types.h"
#include "DllSequence/upstream/f_DllSequence_00013A74_classes.h"

//! DllSequence:0x00013A74 f_DllSequence_00013A74
extern "C" u32 f_DllSequence_00000C00();
extern "C" void f_DllSequence_000002C0(void* list, void* at, void* node);
static bool Ask(const Question& question) {
    Answerer* object = question.object;
    if (object == 0) {
        return false;
    }
    return (object->*question.ask)();
}

static bool Allows(Player_f_DllSequence_00013A74* self, u32 condition) {
    switch (condition) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        if (!Ask(self->m_system->questions[condition - 1])) {
            return false;
        }
        break;
    case 11:
        if (self->m_system->m_flag2D1 != false) {
            return false;
        }
        break;
    case 12:
        if (self->m_system->m_flag2D1 == false) {
            return false;
        }
        break;
    case 13:
        if (self->m_system->m_flag2F4 == false) {
            return false;
        }
        break;
    case 14:
        if (self->m_system->m_flag2F4 == true) {
            return false;
        }
        break;
    case 15:
        if (f_DllSequence_00000C00() != 27) {
            return false;
        }
        break;
    case 16:
        if (f_DllSequence_00000C00() != 26) {
            return false;
        }
        break;
    case 17:
        if (self->m_system->m_flag96 == false) {
            return false;
        }
        break;
    case 18:
        if (self->m_system->m_flag96 == true) {
            return false;
        }
        break;
    case 0:
    default:
        break;
    }
    return true;
}

inline void Command::Fill(Player_f_DllSequence_00013A74* player, const Row* row) {
    m_system = player->m_system;
    m_entries = player->m_entries;
    m_data = row->data;
    m_first = row->first;
    m_last = row->last;
    m_player = player;
    m_condition = row->condition;
}

extern "C" void f_DllSequence_00013A74(Player_f_DllSequence_00013A74* self, void* work, const Row* row) {
    Command* command = self->m_factory->Create(row->kind);
    if (command == 0) {
        return;
    }
    command->Fill(self, row);
    if (Allows(self, row->condition)) {
        command->Prepare(work);
        command->Start();
        void* list = self->m_list;
        void* at = self->m_end;
        f_DllSequence_000002C0(list, at, &command->m_node);
        return;
    }
    delete command;
}

