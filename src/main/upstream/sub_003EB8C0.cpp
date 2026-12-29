// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003EB8C0.cpp
#include "main/upstream/sub_003EB8C0.h"
extern "C" {
void sub_003D40EC(const Unk_main_Order* order, u32 kind);
bool sub_003DC7F0(Unk_main_Player* player, u32 kind);
void sub_00402CA0(void* effect, Unk_main_Game_sub_003EB8C0* game);
void sub_0019C348(Unk_main_Game_sub_003EB8C0* game, u32 a1);
void sub_003D7FD8(void* target, Unk_main_Game_sub_003EB8C0* game, u32 a2);
void sub_00139DA4(void* memory);
}
//! 0x003EB8C0 sub_003EB8C0
extern "C" void sub_003EB8C0(Unk_main_Answer* answer, Unk_main_Game_sub_003EB8C0* game) {
    Unk_main_AnswerData* data = answer->m_data;
    if (data->m_kind == 3) {
        Unk_main_Order order;
        order.m_target = data->m_target;
        order.m_side = data->m_side;
        order.m_field = game->m_field;
        u16 code = data->m_code;
        if (code == 0x39) {
            sub_003D40EC(&order, 1);
        } else if (code == 0xF) {
            sub_003D40EC(&order, 0);
        } else if (code == 0x5B) {
            sub_003D40EC(&order, 8);
        } else if (code == 0x64) {
            sub_003D40EC(&order, 7);
        } else if (code == 0xE6) {
            sub_003D40EC(&order, 9);
        } else if (code == 0xF9) {
            sub_003D40EC(&order, 4);
        } else if (code == 0x94) {
            sub_003D40EC(&order, 6);
        } else if (code == 0x7F) {
            sub_003D40EC(&order, 2);
        } else if (code == 0x13) {
            if (sub_003DC7F0(game->m_player, 2)) {
                sub_003D40EC(&order, 5);
            } else {
                sub_00402CA0(game->m_player->m_effect, game);
                sub_0019C348(game, 0);
            }
        } else if (code == 0x46) {
            sub_003D40EC(&order, 3);
        } else if (code == 0x123) {
            sub_003D40EC(&order, 0xA);
        } else if (code == 0x122) {
            sub_003D40EC(&order, 0xB);
        }
    } else if (data->m_kind == 0) {
        if (answer->m_count == 1) {
            sub_003D7FD8(game->m_field->m_motion, game, 0);
        }
    }
    if (answer->m_extra != 0) {
        sub_00139DA4(answer->m_extra);
        answer->m_extra = 0;
    }
    if (answer->m_data != 0) {
        sub_00139DA4(answer->m_data);
        answer->m_data = 0;
    }
}
