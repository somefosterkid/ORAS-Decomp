//@flags: fpreg
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_004E7C60.h"
#include "main/Unk_004E7C60Node.h"
#include "main/Unk_004E7C60Param.h"

//! 0x004E7C68 sub_004E7C68
float Unk_004E7C60::sub_004E7C68()
{
    if (m_8c != 0 && m_8c->m_18 == 6) {
        if (m_1c != 0) {
            return m_1c->m_14;
        }
        int idx = sub_004E7DBC();
        if (m_28 != 0) {
            u32 v = m_28[idx];
            int pos = 0;
            int r;
            do {
                Unk_004E7C60Node* node = 0;
                int id = -1;
                r = sub_004E7F3C(0, &pos, &node, &id);
                if (node != 0 && v != 0) {
                    return node->SlotD0(id);
                }
            } while (r != 0);
        }
        if (m_2c != 0) {
            u32 v = m_2c[idx];
            int pos = 0;
            int r;
            do {
                Unk_004E7C60Node* node = 0;
                int id = -1;
                r = sub_004E7F3C(2, &pos, &node, &id);
                if (node != 0 && v != 0) {
                    return node->SlotD0(id);
                }
            } while (r != 0);
        }
    }
    return 0.0f;
}

//! 0x004E7E18 sub_004E7E18
float Unk_004E7C60::sub_004E7E18()
{
    if (m_8c != 0 && m_8c->m_18 == 6) {
        if (m_1c != 0) {
            return m_1c->m_20;
        }
        int idx = sub_004E7DBC();
        if (m_28 != 0) {
            u32 v = m_28[idx];
            int pos = 0;
            int r;
            do {
                Unk_004E7C60Node* node = 0;
                int id = -1;
                r = sub_004E7F3C(0, &pos, &node, &id);
                if (node != 0 && v != 0) {
                    return node->SlotD8(id);
                }
            } while (r != 0);
        }
        if (m_2c != 0) {
            u32 v = m_2c[idx];
            int pos = 0;
            int r;
            do {
                Unk_004E7C60Node* node = 0;
                int id = -1;
                r = sub_004E7F3C(2, &pos, &node, &id);
                if (node != 0 && v != 0) {
                    return node->SlotD8(id);
                }
            } while (r != 0);
        }
    }
    return 0.0f;
}
