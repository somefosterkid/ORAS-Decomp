// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleMoveChosen.cpp
#include "types.h"
#include "DllBattle/upstream/PanelAnswer.h"
#include "DllBattle/upstream/BattleMoveChosen.h"
extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
u32 f_DllBattle_00037670(Unk_DllBattle_Select*);
}

static void SetItem(Unk_DllBattle_Select* select, s8 item) {
    select->item = item;
}
static void SetPlace(Unk_DllBattle_Chosen* data, u8 place) {
    data->places[data->slot] = place;
}
//! DllBattle:0x000AC4C4 f_DllBattle_000AC4C4
extern "C" bool f_DllBattle_000AC4C4(Unk_DllBattle_Chosen* data) {
    switch (data->state) {
        case 0:
            if (data->select.step == 2) {
                data->state = 1;
            }
            break;
        case 1:
            if (data->select.moves == 0 || !data->select.moves->GetDone()) {
                break;
            }
            switch (f_DllBattle_00037670(&data->select)) {
                case 1:
                    data->kind = 10;
                    data->places[data->slot] = data->select.moves->GetItem();
                    SetItem(&data->select, data->select.moves->GetItem());
                    break;
                case 2:
                    data->kind = 11;
                    data->places[data->slot] = data->select.moves->GetItem();
                    SetItem(&data->select, data->select.moves->GetItem());
                    break;
                case 3:
                    data->kind = 12;
                    data->places[data->slot] = data->select.moves->GetItem();
                    SetItem(&data->select, data->select.moves->GetItem());
                    break;
                case 4:
                    data->kind = 13;
                    data->places[data->slot] = data->select.moves->GetItem();
                    SetItem(&data->select, data->select.moves->GetItem());
                    break;
                case 12:
                    data->kind = 7;
                    data->places[data->slot] = 0;
                    SetItem(&data->select, 0);
                    break;
                case 13:
                    data->kind = 8;
                    data->places[data->slot] = 0;
                    SetItem(&data->select, 0);
                    break;
                case 14:
                    data->kind = 9;
                    data->places[data->slot] = 0;
                    SetItem(&data->select, 0);
                    break;
                case 5:
                    data->kind = 0x12;
                    SetPlace(data, data->select.moves->GetItem());
                    data->select.item = 0;
                    break;
                case 0:
                case 6:
                    data->kind = 2;
                    data->places[data->slot] = 0;
                    SetItem(&data->select, 0);
                    break;
                case 7:
                    data->kind = 10;
                    data->unk_4B = 1;
                    data->places[data->slot] = 0;
                    SetItem(&data->select, data->select.moves->GetItem());
                    break;
                case 8:
                    data->kind = 11;
                    data->unk_4B = 1;
                    data->places[data->slot] = 0;
                    SetItem(&data->select, data->select.moves->GetItem());
                    break;
                case 9:
                    data->kind = 12;
                    data->unk_4B = 1;
                    data->places[data->slot] = 0;
                    SetItem(&data->select, data->select.moves->GetItem());
                    break;
                case 10:
                    data->kind = 13;
                    data->unk_4B = 1;
                    data->places[data->slot] = 0;
                    SetItem(&data->select, data->select.moves->GetItem());
                    break;
                default:
                    f_DllBattle_000003A8(0, 0, 0);
                    break;
            }
            return true;
    }
    return false;
}
